#ifndef CARTOP_GUI_H
#define CARTOP_GUI_H

#include <QMainWindow>
#include <QGridLayout>
#include <QLabel>
#include <QLineEdit>
#include <QPushButton>
#include <QTabWidget>
#include <vector>
#include <rclcpp/rclcpp.hpp>
#include "cartop_msgs/msg/to_canbus.hpp"
#include "cartop_msgs/msg/from_canbus.hpp"
#include <QTextEdit>

class CartopGUI : public QMainWindow
{
    Q_OBJECT

public:
    explicit CartopGUI(rclcpp::Node::SharedPtr node);
    virtual ~CartopGUI() = default;

private slots:
    void importExcel();
    void sendCommand();
    void updateSignalPreview();
    void timerCallback();

private:
    void setupUI();
    void canbusCallback(const cartop_msgs::msg::FromCanbus::SharedPtr msg);
    
    rclcpp::Node::SharedPtr node_;
    rclcpp::Publisher<cartop_msgs::msg::ToCanbus>::SharedPtr cmd_pub_;
    rclcpp::TimerBase::SharedPtr timer_;
    cartop_msgs::msg::ToCanbus cmd;
    rclcpp::Subscription<cartop_msgs::msg::FromCanbus>::SharedPtr can_sub_;
    
    QGridLayout *layout_;
    QTextEdit *signal_preview;
    std::map<QString, QLineEdit*> received_fields_;
    std::vector<QLineEdit *> input_fields_;
    std::vector<QLabel *> receive_labels_;
    std::vector<QLabel *> labels_;
    
    void addReceivedSignalFields(QVBoxLayout *layout);
    void addReceivedField(QVBoxLayout *layout, const QString &name);

    // 保持原有信号组定义不变...
    // ID=0203 - 车辆基础控制信号组
    std::vector<std::string> id_0203_signals = {
        "sprinkler (洒水, 开/关)", 
        "lift (升起, 开/关)", 
        "dust_removal (除尘, 开/关)", 
        "sweeping (扫地, 开/关)", 
        "horn (喇叭, 开/关)",
        "headlights (前车灯, 开/关)", 
        "brake_lights (刹车灯, 开/关)", 
        "left_turn_lights (左转向灯, 开/关)", 
        "right_turn_lights (右转向灯, 开/关)", 
        "gear (档位, P/D/R)"
    };

    // ID=0213 - 制动系统控制信号组
    std::vector<std::string> id_0213_signals = {
        "brake_opening (制动开度, 0-255)", 
        "brake_enable (制动使能, 0:正常 1:刹车)", 
        "handbrake_enable (手刹使能, 0:正常 1:刹车)", 
        "emb_select (EMB选择, 0:电制动 1:液压制动)"
    };

    // ID=0223 - 转向系统控制信号组
    std::vector<std::string> id_0223_signals = {
        "target_angle (目标角度, -35~35,对中0)", 
        "enable_angle (角度使能, 0:停止 1:工作)"
    };

    // ID=0233 - 速度和传感器控制信号组
    std::vector<std::string> id_0233_signals = {
        "adc_value (ADC值, 0-4095)", 
        "acceleration (加速度, 0-1000 cm/s^2)", 
        "speed (速度, 0-1000 km/h)", 
        "enable_sensor (传感器使能, 0:停止 1:工作)", 
        "adc_or_speed (ADC/速度选择, 0:速度 1:ADC)"
    };

    // ID=020C - 车辆状态反馈信号组
    std::vector<std::string> id_020C_signals = {
        "sprinkler (洒水状态, 开/关)",
        "lift (升起状态, 开/关)",
        "dust_removal (除尘状态, 开/关)",
        "sweeping (扫地状态, 开/关)",
        "horn (喇叭状态, 开/关)",
        "horn_light (喇叭灯状态, 开/关)",
        "headlights (前车灯状态, 开/关)",
        "brake_lights (刹车灯状态, 开/关)",
        "left_turn_lights (左转向灯状态, 开/关)",
        "right_turn_lights (右转向灯状态, 开/关)",
        "gear (当前档位, P/D/R)"
    };

    // ID=021C - 前轮制动状态信号组
    std::vector<std::string> id_021C_signals = {
        "brake_enable_wheel_F (前轮制动使能, 0:正常 1:刹车)",
        "handbrake_enable_wheel_F (前轮手刹使能, 0:正常 1:刹车)",
        "left_motor_current_F (前轮左电机电流, 0-50.2A)",
        "right_motor_current_F (前轮右电机电流, 0-50.2A)",
        "emb_status_F (前轮EMB状态, 0:驻车制动 1:辅助制动 2:紧急制动 3:故障模式)",
        "motor_status_F (前轮电机状态, 0:释放中 1:已释放 2:制动中 3:已制动)",
        "fault_level_F (前轮故障等级, 0:无故障 1:1级故障 2:2级故障 3:3级故障)",
        "brake_opening_wheel_F (前轮制动开度, 0-255)"
    };

    // ID=021D - 后轮制动状态信号组
    std::vector<std::string> id_021D_signals = {
        "brake_enable_wheel_B (后轮制动使能, 0:正常 1:刹车)",
        "handbrake_enable_wheel_B (后轮手刹使能, 0:正常 1:刹车)",
        "left_motor_current_B (后轮左电机电流, 0-50.2A)",
        "right_motor_current_B (后轮右电机电流, 0-50.2A)",
        "emb_status_B (后轮EMB状态, 0:驻车制动 1:辅助制动 2:紧急制动 3:故障模式)",
        "motor_status_B (后轮电机状态, 0:释放中 1:已释放 2:制动中 3:已制动)",
        "fault_level_B (后轮故障等级, 0:无故障 1:1级故障 2:2级故障 3:3级故障)",
        "brake_opening_wheel_B (后轮制动开度, 0-255)"
    };

    // ID=022C - 转向系统状态信号组
    std::vector<std::string> id_022C_signals = {
        "fault_angle (角度故障信息, 开/关)",
        "current_angle (当前转向角度, 324-1724°)",
        "enable_angle_received (角度使能状态, 0:停止 1:工作)"
    };

    // ID=023C - 传感器状态信号组
    std::vector<std::string> id_023C_signals = {
        "emergency_stop (急停按键状态, 0:未按下 1:按下)",
        "adc_value_received (ADC反馈值, 0-4095)",
        "acceleration_received (当前加速度, 0-1000 cm/s^2)",
        "actual_speed (实际速度, 0-1000 km/h)",
        "sensor_working (传感器工作状态, 0:停止 1:工作)",
        "adc_or_speed_received (ADC/速度模式, 0:速度 1:ADC)"
    };

    // ID=023D - 轮速信号组
    std::vector<std::string> id_023D_signals = {
        "wheel_speed_rear_left (后左轮速, 0-60000 rpm)",
        "wheel_speed_rear_right (后右轮速, 0-60000 rpm)",
        "wheel_speed_front_left (前左轮速, 0-60000 rpm)",
        "wheel_speed_front_right (前右轮速, 0-60000 rpm)"
    };
};

#endif // CARTOP_GUI_H
