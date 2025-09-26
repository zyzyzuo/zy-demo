#include <iostream>
#include <stdio.h>
#include <dlfcn.h>
#include <unistd.h>
#include <pthread.h>
#include <mutex>
#include <signal.h>
#include <string.h>
#include "controlcanfd.h"
#include "radar_signal_struct.h"
using namespace std;

// 设备常量定义
#define DEVICE_TYPE       USBCANFD_200U  // 设备类型：USBCANFD-200U
#define DEVICE_INDEX      0              // 设备索引
#define CAN_CHANNEL_COUNT 2              // 通道数量（与设备信息一致）

// 波特率设置
#define ARBITRATION_BAUD  500000   // 仲裁域波特率：500kbps
#define DATA_BAUD         1000000  // 数据域波特率：1Mbps

// 全局状态与句柄
void* g_drv_handle = nullptr;
DEVICE_HANDLE g_dev_handle = INVALID_DEVICE_HANDLE;
CHANNEL_HANDLE g_chan_handle[CAN_CHANNEL_COUNT] = {INVALID_CHANNEL_HANDLE};
std::mutex g_can_mutex;
volatile bool g_running = true;
int g_total_msg_count = 0;

// 函数指针定义
typedef DEVICE_HANDLE (*ZCAN_OpenDevice_t)(UINT, UINT, UINT);
typedef UINT (*ZCAN_CloseDevice_t)(DEVICE_HANDLE);
typedef UINT (*ZCAN_GetDeviceInf_t)(DEVICE_HANDLE, ZCAN_DEVICE_INFO*);
typedef UINT (*ZCAN_IsDeviceOnLine_t)(DEVICE_HANDLE);
typedef CHANNEL_HANDLE (*ZCAN_InitCAN_t)(DEVICE_HANDLE, UINT, ZCAN_CHANNEL_INIT_CONFIG*);
typedef UINT (*ZCAN_StartCAN_t)(CHANNEL_HANDLE);
typedef UINT (*ZCAN_ResetCAN_t)(CHANNEL_HANDLE);
typedef UINT (*ZCAN_ClearBuffer_t)(CHANNEL_HANDLE);
typedef UINT (*ZCAN_Receive_t)(CHANNEL_HANDLE, ZCAN_Receive_Data*, UINT, int);
typedef UINT (*ZCAN_ReceiveFD_t)(CHANNEL_HANDLE, ZCAN_ReceiveFD_Data*, UINT, int);
typedef UINT (*ZCAN_GetReceiveNum_t)(CHANNEL_HANDLE, BYTE);
typedef UINT (*ZCAN_SetAbitBaud_t)(DEVICE_HANDLE, UINT, UINT);
typedef UINT (*ZCAN_SetDbitBaud_t)(DEVICE_HANDLE, UINT, UINT);
typedef UINT (*ZCAN_SetResistanceEnable_t)(DEVICE_HANDLE, UINT, UINT);
typedef UINT (*ZCAN_SetCANFDStandard_t)(DEVICE_HANDLE, UINT, UINT);
typedef UINT (*ZCAN_ClearFilter_t)(CHANNEL_HANDLE);
typedef UINT (*ZCAN_SetFilterMode_t)(CHANNEL_HANDLE, UINT);
typedef UINT (*ZCAN_SetFilterStartID_t)(CHANNEL_HANDLE, UINT);
typedef UINT (*ZCAN_SetFilterEndID_t)(CHANNEL_HANDLE, UINT);
typedef UINT (*ZCAN_AckFilter_t)(CHANNEL_HANDLE);

// 函数指针实例 - 使用前缀p_避免冲突
ZCAN_OpenDevice_t p_ZCAN_OpenDevice = nullptr;
ZCAN_CloseDevice_t p_ZCAN_CloseDevice = nullptr;
ZCAN_GetDeviceInf_t p_ZCAN_GetDeviceInf = nullptr;
ZCAN_IsDeviceOnLine_t p_ZCAN_IsDeviceOnLine = nullptr;
ZCAN_InitCAN_t p_ZCAN_InitCAN = nullptr;
ZCAN_StartCAN_t p_ZCAN_StartCAN = nullptr;
ZCAN_ResetCAN_t p_ZCAN_ResetCAN = nullptr;
ZCAN_ClearBuffer_t p_ZCAN_ClearBuffer = nullptr;
ZCAN_Receive_t p_ZCAN_Receive = nullptr;
ZCAN_ReceiveFD_t p_ZCAN_ReceiveFD = nullptr;
ZCAN_GetReceiveNum_t p_ZCAN_GetReceiveNum = nullptr;
ZCAN_SetAbitBaud_t p_ZCAN_SetAbitBaud = nullptr;
ZCAN_SetDbitBaud_t p_ZCAN_SetDbitBaud = nullptr;
ZCAN_SetResistanceEnable_t p_ZCAN_SetResistanceEnable = nullptr;
ZCAN_SetCANFDStandard_t p_ZCAN_SetCANFDStandard = nullptr;
ZCAN_ClearFilter_t p_ZCAN_ClearFilter = nullptr;
ZCAN_SetFilterMode_t p_ZCAN_SetFilterMode = nullptr;
ZCAN_SetFilterStartID_t p_ZCAN_SetFilterStartID = nullptr;
ZCAN_SetFilterEndID_t p_ZCAN_SetFilterEndID = nullptr;
ZCAN_AckFilter_t p_ZCAN_AckFilter = nullptr;

// 检查设备句柄有效性
bool is_device_valid() {
    bool valid = (g_dev_handle != INVALID_DEVICE_HANDLE);
    if (!valid) {
        cerr << "设备句柄无效" << endl;
    }
    return valid;
}

// 检查通道索引是否在有效范围内（不检查句柄，因为配置阶段句柄可能尚未创建）
bool is_channel_index_valid(int channel) {
    if (channel < 0 || channel >= CAN_CHANNEL_COUNT) {
        cerr << "通道索引超出范围: " << channel << ", 有效范围: 0-" << (CAN_CHANNEL_COUNT - 1) << endl;
        return false;
    }
    return true;
}

// 检查通道句柄有效性（用于初始化后的操作）
bool is_channel_handle_valid(int channel) {
    if (!is_channel_index_valid(channel)) return false;
    
    if (g_chan_handle[channel] == INVALID_CHANNEL_HANDLE) {
        cerr << "通道" << channel << "句柄无效" << endl;
        return false;
    }
    return true;
}

// 加载CAN驱动库并绑定函数
int load_can_driver(const char* drv_path) {
    cout << "加载CAN驱动库: " << drv_path << endl;
    
    // 打开驱动库
    g_drv_handle = dlopen(drv_path, RTLD_LAZY);
    if (!g_drv_handle) {
        fprintf(stderr, "驱动加载失败: %s\n", dlerror());
        return -1;
    }

    // 绑定设备操作函数
    #define BIND_FUNC(name) \
        p_##name = (name##_t)dlsym(g_drv_handle, #name); \
        if (!p_##name) { \
            fprintf(stderr, "绑定函数%s失败: %s\n", #name, dlerror()); \
            dlclose(g_drv_handle); \
            g_drv_handle = nullptr; \
            return -2; \
        }

    BIND_FUNC(ZCAN_OpenDevice);
    BIND_FUNC(ZCAN_CloseDevice);
    BIND_FUNC(ZCAN_GetDeviceInf);
    BIND_FUNC(ZCAN_IsDeviceOnLine);
    BIND_FUNC(ZCAN_InitCAN);
    BIND_FUNC(ZCAN_StartCAN);
    BIND_FUNC(ZCAN_ResetCAN);
    BIND_FUNC(ZCAN_ClearBuffer);
    BIND_FUNC(ZCAN_Receive);
    BIND_FUNC(ZCAN_ReceiveFD);
    BIND_FUNC(ZCAN_GetReceiveNum);
    BIND_FUNC(ZCAN_SetAbitBaud);
    BIND_FUNC(ZCAN_SetDbitBaud);
    BIND_FUNC(ZCAN_SetResistanceEnable);
    BIND_FUNC(ZCAN_SetCANFDStandard);
    BIND_FUNC(ZCAN_ClearFilter);
    BIND_FUNC(ZCAN_SetFilterMode);
    BIND_FUNC(ZCAN_SetFilterStartID);
    BIND_FUNC(ZCAN_SetFilterEndID);
    BIND_FUNC(ZCAN_AckFilter);

    cout << "驱动库加载成功" << endl;
    return 0;
}

// 打印设备信息
void print_device_info() {
    if (!is_device_valid()) return;

    ZCAN_DEVICE_INFO dev_info;
    memset(&dev_info, 0, sizeof(ZCAN_DEVICE_INFO));
    
    if (p_ZCAN_GetDeviceInf(g_dev_handle, &dev_info) == STATUS_OK) {
        cout << "\n===== 设备信息 =====" << endl;
        printf("硬件版本: V%d.%02d\n", dev_info.hw_Version >> 8, dev_info.hw_Version & 0xFF);
        printf("固件版本: V%d.%02d\n", dev_info.fw_Version >> 8, dev_info.fw_Version & 0xFF);
        printf("驱动版本: V%d.%02d\n", dev_info.dr_Version >> 8, dev_info.dr_Version & 0xFF);
        printf("设备报告的通道数量: %d\n", dev_info.can_Num);
        printf("程序配置的通道数量: %d\n", CAN_CHANNEL_COUNT);
        printf("序列号: %s\n", dev_info.str_Serial_Num);
        printf("硬件类型: %s\n", dev_info.str_hw_Type);
        cout << "====================" << endl;
    } else {
        cerr << "获取设备信息失败" << endl;
    }
}

// 配置CAN通道参数（此阶段通道句柄可能尚未创建，只检查索引有效性）
int configure_can_channel(int channel) {
    if (!is_device_valid() || !is_channel_index_valid(channel)) {
        cerr << "配置通道" << channel << "失败: 无效的设备或通道索引" << endl;
        return -1;
    }

    // 1. 设置CANFD标准（ISO标准）
    if (p_ZCAN_SetCANFDStandard(g_dev_handle, channel, 0) != STATUS_OK) {
        cerr << "通道" << channel << "设置CANFD标准失败" << endl;
        return -1;
    }

    // 2. 启用终端电阻（120欧）
    if (p_ZCAN_SetResistanceEnable(g_dev_handle, channel, 1) != STATUS_OK) {
        cerr << "通道" << channel << "启用终端电阻失败" << endl;
        return -1;
    }

    // 3. 设置仲裁域波特率（500kbps）
    if (p_ZCAN_SetAbitBaud(g_dev_handle, channel, ARBITRATION_BAUD) != STATUS_OK) {
        cerr << "通道" << channel << "设置仲裁域波特率失败" << endl;
        return -1;
    }

    // 4. 设置数据域波特率（1Mbps）
    if (p_ZCAN_SetDbitBaud(g_dev_handle, channel, DATA_BAUD) != STATUS_OK) {
        cerr << "通道" << channel << "设置数据域波特率失败" << endl;
        return -1;
    }

    cout << "通道" << channel << "参数配置完成: " 
         << ARBITRATION_BAUD/1000 << "kbps(仲裁) / " 
         << DATA_BAUD/1000 << "kbps(数据)" << endl;
    return 0;
}

// 初始化CAN通道（创建句柄）
int init_can_channel(int channel) {
    if (!is_device_valid() || !is_channel_index_valid(channel)) {
        cerr << "初始化通道" << channel << "失败: 无效的设备或通道索引" << endl;
        return -1;
    }

    // 通道初始化配置
    ZCAN_CHANNEL_INIT_CONFIG init_cfg;
    memset(&init_cfg, 0, sizeof(ZCAN_CHANNEL_INIT_CONFIG));
    init_cfg.can_type = 1;                  // CANFD模式
    init_cfg.canfd.acc_code = 0;            // 验收码：全接收
    init_cfg.canfd.acc_mask = 0xFFFFFFFF;   // 屏蔽码：全接收
    init_cfg.canfd.filter = 1;              // 单滤波模式
    init_cfg.canfd.mode = 0;                // 正常模式
    init_cfg.canfd.brp = 0;                 // 波特率由外部设置

    // 初始化通道（获取句柄）
    g_chan_handle[channel] = p_ZCAN_InitCAN(g_dev_handle, channel, &init_cfg);
    if (g_chan_handle[channel] == INVALID_CHANNEL_HANDLE) {
        cerr << "通道" << channel << "初始化失败，无法获取句柄" << endl;
        return -1;
    }

    // 配置滤波：接收所有标准帧
    if (p_ZCAN_ClearFilter(g_chan_handle[channel]) != STATUS_OK ||
        p_ZCAN_SetFilterMode(g_chan_handle[channel], 0) != STATUS_OK ||  // 标准帧
        p_ZCAN_SetFilterStartID(g_chan_handle[channel], 0x000) != STATUS_OK ||
        p_ZCAN_SetFilterEndID(g_chan_handle[channel], 0x7FF) != STATUS_OK ||
        p_ZCAN_AckFilter(g_chan_handle[channel]) != STATUS_OK) {
        cerr << "通道" << channel << "滤波配置失败" << endl;
        return -1;
    }

    cout << "通道" << channel << "初始化成功，句柄有效" << endl;
    return 0;
}

// 解析雷达数据
void parse_radar_data(const can_frame* frame) {
    if (!frame) return;

    // 仅处理雷达相关ID
    switch (frame->can_id) {
        case 0x401:  // 左后雷达
            {
                std::lock_guard<std::mutex> lock(g_can_mutex);
                radar_data.RL_FrameCnt = (frame->data[7] << 8) | frame->data[6];
                radar_data.RL_No_Tar = (frame->data[0] >> 2) & 0x3F;
                
                cout << "[雷达数据] 左后 | 帧计数: " << radar_data.RL_FrameCnt 
                     << " | 目标数: " << static_cast<int>(radar_data.RL_No_Tar) << endl;
            }
            break;
            
        case 0x403:  // 右后雷达
            {
                std::lock_guard<std::mutex> lock(g_can_mutex);
                radar_data.RR_FrameCnt = (frame->data[7] << 8) | frame->data[6];
                radar_data.RR_No_Tar = (frame->data[0] >> 2) & 0x3F;
                
                cout << "[雷达数据] 右后 | 帧计数: " << radar_data.RR_FrameCnt 
                     << " | 目标数: " << static_cast<int>(radar_data.RR_No_Tar) << endl;
            }
            break;
    }
}

// 数据接收线程
void* receive_thread(void* arg) {
    (void)arg;  // 消除未使用参数警告
    ZCAN_Receive_Data can_buf[1000];
    ZCAN_ReceiveFD_Data canfd_buf[1000];
    const int wait_time = 100;

    cout << "数据接收线程启动" << endl;

    while (g_running) {
        for (int channel = 0; channel < CAN_CHANNEL_COUNT; ++channel) {
            if (!is_channel_handle_valid(channel)) continue;

            // 接收标准CAN数据（雷达发送类型）
            UINT can_num = p_ZCAN_GetReceiveNum(g_chan_handle[channel], 0);
            if (can_num > 0) {
                UINT recv_len = p_ZCAN_Receive(
                    g_chan_handle[channel],
                    can_buf,
                    can_num > 1000 ? 1000 : can_num,
                    wait_time
                );

                if (recv_len > 0) {
                    std::lock_guard<std::mutex> lock(g_can_mutex);
                    g_total_msg_count += recv_len;
                    
                    cout << "\n通道" << channel << " 接收 " << recv_len << " 帧标准CAN数据" << endl;
                    for (UINT i = 0; i < recv_len; ++i) {
                        printf("ID: 0x%03X, DLC: %d, 数据: ",
                               can_buf[i].frame.can_id,
                               can_buf[i].frame.can_dlc);
                        
                        for (int j = 0; j < can_buf[i].frame.can_dlc; ++j) {
                            printf("%02X ", can_buf[i].frame.data[j]);
                        }
                        printf("\n");

                        // 解析雷达数据
                        parse_radar_data(&can_buf[i].frame);
                    }
                }
            }

            // 接收CANFD数据（可选监控）
            UINT fd_num = p_ZCAN_GetReceiveNum(g_chan_handle[channel], 1);
            if (fd_num > 0) {
                UINT recv_len = p_ZCAN_ReceiveFD(
                    g_chan_handle[channel],
                    canfd_buf,
                    fd_num > 1000 ? 1000 : fd_num,
                    wait_time
                );

                if (recv_len > 0) {
                    std::lock_guard<std::mutex> lock(g_can_mutex);
                    g_total_msg_count += recv_len;
                    
                    cout << "\n通道" << channel << " 接收 " << recv_len << " 帧CANFD数据" << endl;
                    for (UINT i = 0; i < recv_len; ++i) {
                        printf("ID: 0x%03X, 长度: %d, 数据: ",
                               canfd_buf[i].frame.can_id,
                               canfd_buf[i].frame.len);
                        
                        for (int j = 0; j < canfd_buf[i].frame.len; ++j) {
                            printf("%02X ", canfd_buf[i].frame.data[j]);
                        }
                        printf("\n");
                    }
                }
            }
        }
        usleep(10000);  // 10ms延时
    }

    cout << "数据接收线程退出" << endl;
    return nullptr;
}

// 信号处理函数
void signal_handler(int signum) {
    (void)signum;  // 消除未使用参数警告
    cout << "\n收到退出信号，正在停止程序..." << endl;
    g_running = false;
}

int main(int argc, char**argv) {
    (void)argc;
    (void)argv;

    cout << "=== Cubtek CAN雷达接收程序 ===" << endl;

    // 注册信号处理
    signal(SIGINT, signal_handler);

    // 1. 加载驱动
    const char* drv_path = "/home/zy/autoware/src/universe/autoware_universe/my_sensor_kit_launch/cubtek_can/lib/libcontrolcanfd.so";
    if (load_can_driver(drv_path) != 0) {
        cerr << "驱动加载失败，程序退出" << endl;
        return -1;
    }

    // 2. 打开设备
    g_dev_handle = p_ZCAN_OpenDevice(DEVICE_TYPE, DEVICE_INDEX, 0);
    if (!is_device_valid()) {
        cerr << "设备打开失败" << endl;
        dlclose(g_drv_handle);
        return -1;
    }
    cout << "设备打开成功" << endl;

    // 检查设备在线状态
    if (p_ZCAN_IsDeviceOnLine(g_dev_handle) != STATUS_ONLINE) {
        cerr << "设备不在线" << endl;
        p_ZCAN_CloseDevice(g_dev_handle);
        dlclose(g_drv_handle);
        return -1;
    }

    // 打印设备信息（包含通道数量核对）
    print_device_info();

    // 3. 配置并初始化所有通道
    for (int i = 0; i < CAN_CHANNEL_COUNT; ++i) {
        cout << "\n开始配置通道" << i << endl;
        if (configure_can_channel(i) != 0) {
            cerr << "通道" << i << "配置失败，程序退出" << endl;
            p_ZCAN_CloseDevice(g_dev_handle);
            dlclose(g_drv_handle);
            return -1;
        }

        cout << "开始初始化通道" << i << endl;
        if (init_can_channel(i) != 0) {
            cerr << "通道" << i << "初始化失败，程序退出" << endl;
            p_ZCAN_CloseDevice(g_dev_handle);
            dlclose(g_drv_handle);
            return -1;
        }
    }

    // 4. 启动所有通道
    for (int i = 0; i < CAN_CHANNEL_COUNT; ++i) {
        if (!is_channel_handle_valid(i)) {
            cerr << "通道" << i << "句柄无效，无法启动" << endl;
            return -1;
        }

        if (p_ZCAN_StartCAN(g_chan_handle[i]) != STATUS_OK) {
            cerr << "通道" << i << "启动失败" << endl;
            // 清理资源
            for (int j = 0; j < CAN_CHANNEL_COUNT; ++j) {
                if (is_channel_handle_valid(j)) {
                    p_ZCAN_ResetCAN(g_chan_handle[j]);
                }
            }
            p_ZCAN_CloseDevice(g_dev_handle);
            dlclose(g_drv_handle);
            return -1;
        }
    }
    cout << "\n所有通道启动成功，开始接收数据..." << endl;

    // 5. 启动接收线程
    pthread_t recv_thread;
    if (pthread_create(&recv_thread, nullptr, receive_thread, nullptr) != 0) {
        cerr << "创建接收线程失败" << endl;
        // 清理资源
        for (int i = 0; i < CAN_CHANNEL_COUNT; ++i) {
            if (is_channel_handle_valid(i)) {
                p_ZCAN_ResetCAN(g_chan_handle[i]);
            }
        }
        p_ZCAN_CloseDevice(g_dev_handle);
        dlclose(g_drv_handle);
        return -1;
    }

    // 6. 等待程序退出
    while (g_running) {
        sleep(1);
    }

    // 7. 清理资源
    pthread_join(recv_thread, nullptr);
    
    // 复位并关闭通道
    for (int i = 0; i < CAN_CHANNEL_COUNT; ++i) {
        if (is_channel_handle_valid(i)) {
            p_ZCAN_ResetCAN(g_chan_handle[i]);
            cout << "通道" << i << "已复位" << endl;
        }
    }

    // 关闭设备
    if (is_device_valid()) {
        p_ZCAN_CloseDevice(g_dev_handle);
        cout << "设备已关闭" << endl;
    }

    // 关闭驱动库
    if (g_drv_handle) {
        dlclose(g_drv_handle);
        cout << "驱动库已关闭" << endl;
    }

    cout << "程序已退出，总接收帧数: " << g_total_msg_count << endl;
    return 0;
}
