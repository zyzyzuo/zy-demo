#include <rclcpp/rclcpp.hpp>
#include <autoware_sensing_msgs/msg/radar_objects.hpp>
#include <autoware_sensing_msgs/msg/radar_object.hpp>
#include <autoware_sensing_msgs/msg/radar_classification.hpp>
#include <geometry_msgs/msg/point.hpp>
#include <geometry_msgs/msg/vector3.hpp>
#include <visualization_msgs/msg/marker_array.hpp>
#include <cubtek_can_msgs/msg/target.hpp>
#include <vector>
#include <cstdint>
#include <string>
#include <functional>
#include <memory>

using namespace std::chrono_literals;
using autoware_sensing_msgs::msg::RadarObjects;
using autoware_sensing_msgs::msg::RadarObject;
using autoware_sensing_msgs::msg::RadarClassification;
using cubtek_can_msgs::msg::Target;

struct InternalRadarTarget {
    uint16_t id;
    float x;
    float y;
    float vx;
    float vy;
    float range;
    uint8_t dynamic_status;
    uint8_t confidence;   // 0-100%
    uint8_t category;     // 0=Undefine,4=Pedestrian,5=Motorcycle,6=Car,7=Truck
    uint8_t meas_stat;    // 0=New,1=Predicted,2=Measured
    rclcpp::Time timestamp;
    std::string radar_location; // "rear_left", "rear_right", "front_left", "front_right"
};

class CubtekRadarDriver : public rclcpp::Node {
public:
    CubtekRadarDriver() : Node("cubtek_radar_adapter") {
        // 参数声明
        this->declare_parameter("confidence_threshold", 30);
        this->declare_parameter("max_detection_range", 500.0f);
        this->declare_parameter("target_topic", "/cubtek_message");
        
        // 获取参数
        confidence_threshold_ = this->get_parameter("confidence_threshold").as_int();
        max_detection_range_ = this->get_parameter("max_detection_range").as_double();
        std::string target_topic = this->get_parameter("target_topic").as_string();
        
        // 初始化发布者
        radar_objects_pub_ = this->create_publisher<RadarObjects>(
            "/perception/radar/objects", 10);
        
        marker_pub_ = this->create_publisher<visualization_msgs::msg::MarkerArray>(
            "/radar/markers", 10);
        
        // 初始化订阅者
        target_sub_ = this->create_subscription<Target>(
            target_topic, 10,
            std::bind(&CubtekRadarDriver::target_callback, this, std::placeholders::_1)
        );
        
        RCLCPP_INFO(this->get_logger(), "Cubtek雷达adapter启动，订阅话题: %s", target_topic.c_str());
    }

    ~CubtekRadarDriver() {
        RCLCPP_INFO(this->get_logger(), "Cubtek雷达adapter关闭");
    }

    void run() {
        rclcpp::spin(this->shared_from_this());
    }

private:
    // 处理单个雷达的目标数据
    void process_radar_targets(
        const Target::SharedPtr /*msg*/,
        const std::string& radar_location,
        uint8_t target_count,
        const std::array<float, 16>& targets
    ) {
        for (uint8_t i = 0; i < target_count && i < 16; ++i) {
            // 根据雷达位置选择目标字段
float x = targets[i * 4];
float y = targets[i * 4 + 1];
float vx = targets[i * 4 + 2];
float vy = targets[i * 4 + 3];
            InternalRadarTarget target;
            target.timestamp = this->now();
            target.radar_location = radar_location;
            
            // 填充目标数据
            target.id = i + 1;  // 临时ID
            target.x = x;
            target.y = y;
            target.vx = vx;
            target.vy = vy;
            target.dynamic_status = 0;  // 临时值
            target.confidence = 100;    // 临时值
            target.category = 0;        // 临时值
            target.meas_stat = 0;      // 临时值
            
            // 过滤无效目标
            if (target.meas_stat == RadarObject::MEASUREMENT_STATUS_INVALID) {
                RCLCPP_DEBUG(this->get_logger(), "[%s] 目标ID %d 无效", 
                            radar_location.c_str(), target.id);
                continue;
            }
            
            // 计算目标距离
            target.range = std::sqrt(target.x * target.x + target.y * target.y);
            
            // 过滤低置信度目标 (0-100%范围)
            if (target.confidence * 6.25f < confidence_threshold_) {
                RCLCPP_DEBUG(this->get_logger(), "[%s] 目标ID %d 置信度过低 (%.1f%%)", 
                            radar_location.c_str(), target.id, target.confidence * 6.25f);
                continue;
            }
            
            // 过滤过远目标
            if (target.range > max_detection_range_) {
                RCLCPP_DEBUG(this->get_logger(), "[%s] 目标ID %d 距离过远 (%.2f米)", 
                            radar_location.c_str(), target.id, target.range);
                continue;
            }
            
            internal_targets_.push_back(target);
        }
    }

    void target_callback(const Target::SharedPtr msg) {
        internal_targets_.clear();
        
        // 处理四颗雷达的目标数据
        process_radar_targets(msg, "rear_left", msg->rl_no_tar, 
            {static_cast<float>(msg->rl_target1_x), static_cast<float>(msg->rl_target1_y), static_cast<float>(msg->rl_target1_vx), static_cast<float>(msg->rl_target1_vy),
             static_cast<float>(msg->rl_target2_x), static_cast<float>(msg->rl_target2_y), static_cast<float>(msg->rl_target2_vx), static_cast<float>(msg->rl_target2_vy),
             static_cast<float>(msg->rl_target3_x), static_cast<float>(msg->rl_target3_y), static_cast<float>(msg->rl_target3_vx), static_cast<float>(msg->rl_target3_vy),
             static_cast<float>(msg->rl_target4_x), static_cast<float>(msg->rl_target4_y), static_cast<float>(msg->rl_target4_vx), static_cast<float>(msg->rl_target4_vy)});
        
        process_radar_targets(msg, "rear_right", msg->rr_no_tar, 
            {static_cast<float>(msg->rr_target1_x), static_cast<float>(msg->rr_target1_y), static_cast<float>(msg->rr_target1_vx), static_cast<float>(msg->rr_target1_vy),
             static_cast<float>(msg->rr_target2_x), static_cast<float>(msg->rr_target2_y), static_cast<float>(msg->rr_target2_vx), static_cast<float>(msg->rr_target2_vy),
             static_cast<float>(msg->rr_target3_x), static_cast<float>(msg->rr_target3_y), static_cast<float>(msg->rr_target3_vx), static_cast<float>(msg->rr_target3_vy),
             static_cast<float>(msg->rr_target4_x), static_cast<float>(msg->rr_target4_y), static_cast<float>(msg->rr_target4_vx), static_cast<float>(msg->rr_target4_vy)});
        
        process_radar_targets(msg, "front_left", msg->fl_no_tar, 
            {static_cast<float>(msg->fl_target1_x), static_cast<float>(msg->fl_target1_y), static_cast<float>(msg->fl_target1_vx), static_cast<float>(msg->fl_target1_vy),
             static_cast<float>(msg->fl_target2_x), static_cast<float>(msg->fl_target2_y), static_cast<float>(msg->fl_target2_vx), static_cast<float>(msg->fl_target2_vy),
             static_cast<float>(msg->fl_target3_x), static_cast<float>(msg->fl_target3_y), static_cast<float>(msg->fl_target3_vx), static_cast<float>(msg->fl_target3_vy),
             static_cast<float>(msg->fl_target4_x), static_cast<float>(msg->fl_target4_y), static_cast<float>(msg->fl_target4_vx), static_cast<float>(msg->fl_target4_vy)});
        
        process_radar_targets(msg, "front_right", msg->fr_no_tar, 
            {static_cast<float>(msg->fr_target1_x), static_cast<float>(msg->fr_target1_y), static_cast<float>(msg->fr_target1_vx), static_cast<float>(msg->fr_target1_vy),
             static_cast<float>(msg->fr_target2_x), static_cast<float>(msg->fr_target2_y), static_cast<float>(msg->fr_target2_vx), static_cast<float>(msg->fr_target2_vy),
             static_cast<float>(msg->fr_target3_x), static_cast<float>(msg->fr_target3_y), static_cast<float>(msg->fr_target3_vx), static_cast<float>(msg->fr_target3_vy),
             static_cast<float>(msg->fr_target4_x), static_cast<float>(msg->fr_target4_y), static_cast<float>(msg->fr_target4_vx), static_cast<float>(msg->fr_target4_vy)});
        
        publish_radar_objects();
    }

    void publish_radar_objects() {
        // 按雷达位置分组发布
        std::array<std::string, 4> radar_locations = {
            "rear_left", "rear_right", "front_left", "front_right"
        };
        
        for (const auto& loc : radar_locations) {
            RadarObjects msg;
            msg.header.stamp = this->now();
            msg.header.frame_id = "radar_" + loc;
            
            for (const auto& t : internal_targets_) {
                if (t.radar_location != loc) continue;
                
                RadarObject obj;
                obj.object_id = t.id;
                obj.measurement_status = map_meas_stat(t.meas_stat);
                obj.movement_status = map_movement_stat(t.dynamic_status);
                
                obj.position.x = t.x;
                obj.position.y = t.y;
                obj.position.z = 0.0;
                
                obj.velocity.x = t.vx;
                obj.velocity.y = t.vy;
                obj.velocity.z = 0.0;
                
                // 根据目标类别设置尺寸
                if (t.category == 4) { // 行人
                    obj.size.x = 0.5;
                    obj.size.y = 0.5;
                    obj.size.z = 1.7;
                } else if (t.category == 5) { // 摩托车
                    obj.size.x = 2.0;
                    obj.size.y = 0.8;
                    obj.size.z = 1.5;
                } else if (t.category == 7) { // 卡车
                    obj.size.x = 8.0;
                    obj.size.y = 2.5;
                    obj.size.z = 3.5;
                } else { // 轿车或默认
                    obj.size.x = 4.5;
                    obj.size.y = 1.8;
                    obj.size.z = 1.5;
                }
                
                // 设置目标类别
                RadarClassification cls;
                cls.label = map_target_category(t.category);
                cls.probability = t.confidence * 0.0625f; // 6.25% per unit
                obj.classifications.push_back(cls);
                
                std::fill(obj.position_covariance.begin(), obj.position_covariance.end(), 
                         RadarObject::INVALID_COV_VALUE);
                std::fill(obj.velocity_covariance.begin(), obj.velocity_covariance.end(), 
                         RadarObject::INVALID_COV_VALUE);
                
                msg.objects.push_back(obj);
            }
            
            if (!msg.objects.empty()) {
                radar_objects_pub_->publish(msg);
                RCLCPP_DEBUG(this->get_logger(), "发布%s雷达目标 %zu 个", 
                           loc.c_str(), msg.objects.size());
                publish_markers(msg);
            }
        }
    }

    // 映射目标类别
    uint8_t map_target_category(uint8_t raw_cat) {
        switch(raw_cat) {
            case 4: return RadarClassification::PEDESTRIAN;
            case 5: return RadarClassification::MOTORCYCLE;
            case 6: return RadarClassification::CAR;
            case 7: return RadarClassification::TRUCK;
            default: return RadarClassification::UNKNOWN;
        }
    }

    // 映射测量状态
    uint8_t map_meas_stat(uint8_t raw_stat) {
        switch(raw_stat) {
            case 2: return RadarObject::MEASUREMENT_STATUS_MEASURED;
            case 1: return RadarObject::MEASUREMENT_STATUS_PREDICTED;
            case 0: return RadarObject::MEASUREMENT_STATUS_UNKNOWN; // New target
            default: return RadarObject::MEASUREMENT_STATUS_INVALID;
        }
    }

    // 映射动态状态
    uint8_t map_movement_stat(uint8_t raw_dyn) {
        switch(raw_dyn) {
            case 3:  // 移动
            case 4:  // 迎面而来
                return RadarObject::MOVEMENT_STATUS_DYNAMIC;
            case 1:  // 静止
            case 2:  // 停止
                return RadarObject::MOVEMENT_STATUS_STATIC;
            default: 
                return RadarObject::MOVEMENT_STATUS_UNKNOWN;
        }
    }

    void publish_markers(const RadarObjects& objects) {
        visualization_msgs::msg::MarkerArray markers;
        visualization_msgs::msg::Marker clear_marker;
        clear_marker.action = visualization_msgs::msg::Marker::DELETEALL;
        markers.markers.push_back(clear_marker);
        marker_pub_->publish(markers); // 清除上一帧标记
        
        markers.markers.clear();
        
        for (size_t i = 0; i < objects.objects.size(); ++i) {
            const auto& obj = objects.objects[i];
            visualization_msgs::msg::Marker marker;
            
            marker.header = objects.header;
            marker.ns = objects.header.frame_id;
            marker.id = i;
            marker.type = visualization_msgs::msg::Marker::CUBE;
            marker.action = visualization_msgs::msg::Marker::ADD;
            marker.pose.position = obj.position;
            marker.pose.position.z = obj.size.z / 2.0;
            marker.pose.orientation.w = 1.0;
            marker.scale = obj.size;
            
            // 根据目标类别设置颜色
            if (!obj.classifications.empty()) {
                switch(obj.classifications[0].label) {
                    case RadarClassification::PEDESTRIAN:
                        marker.color.r = 1.0; marker.color.g = 0.0; marker.color.b = 0.0; break; // 红色
                    case RadarClassification::MOTORCYCLE:
                        marker.color.r = 0.0; marker.color.g = 1.0; marker.color.b = 0.0; break; // 绿色
                    case RadarClassification::TRUCK:
                        marker.color.r = 0.0; marker.color.g = 0.0; marker.color.b = 1.0; break; // 蓝色
                    default: // 轿车和未知
                        marker.color.r = 1.0; marker.color.g = 1.0; marker.color.b = 0.0; // 黄色
                }
            } else {
                marker.color.r = 0.5; marker.color.g = 0.5; marker.color.b = 0.5; // 灰色
            }
            
            marker.color.a = 0.7;
            marker.lifetime = rclcpp::Duration::from_seconds(0.2);
            
            markers.markers.push_back(marker);
        }
        
        marker_pub_->publish(markers);
    }

    rclcpp::Publisher<RadarObjects>::SharedPtr radar_objects_pub_;
    rclcpp::Publisher<visualization_msgs::msg::MarkerArray>::SharedPtr marker_pub_;
    rclcpp::Subscription<Target>::SharedPtr target_sub_;
    std::vector<InternalRadarTarget> internal_targets_;
    int confidence_threshold_;
    double max_detection_range_;
};

int main(int argc, char** argv) {
    rclcpp::init(argc, argv);
    auto node = std::make_shared<CubtekRadarDriver>();
    node->run();
    rclcpp::shutdown();
    return 0;
}