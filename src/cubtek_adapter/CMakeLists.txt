cmake_minimum_required(VERSION 3.8)
project(cubtek_radar_adapter)

# 启用 C++17 标准
if(NOT CMAKE_CXX_STANDARD)
  set(CMAKE_CXX_STANDARD 17)
endif()

# 编译警告选项
if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# 当前目录路径
set(CURRENT_DIR ${CMAKE_CURRENT_SOURCE_DIR})

# 控制 CAN 库路径及检查
set(CONTROLCAN_LIB_RELATIVE "${CURRENT_DIR}/../../lib/libcontrolcan.so")
get_filename_component(CONTROLCAN_LIB "${CONTROLCAN_LIB_RELATIVE}" REALPATH)
if(NOT EXISTS ${CONTROLCAN_LIB})
  message(FATAL_ERROR "libcontrolcan.so not found at: ${CONTROLCAN_LIB}")
endif()

# 头文件目录
include_directories(
  include
  src

  ../cubtek_can/src/cubtek_adapter/include
)

# 查找依赖包
find_package(ament_cmake REQUIRED)
find_package(autoware_sensing_msgs REQUIRED)
find_package(rclcpp REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(visualization_msgs REQUIRED)
find_package(tf2_ros REQUIRED)
find_package(tf2_geometry_msgs REQUIRED)
find_package(cubtek_can_msgs REQUIRED)

# 生成可执行文件
add_executable(cubtek_radar_adapter
  src/cubtek_radar_adapter.cpp
)

# 链接控制 CAN 库
target_link_libraries(cubtek_radar_adapter
  ${CONTROLCAN_LIB}
)

# 链接 ROS 依赖
ament_target_dependencies(cubtek_radar_adapter
  autoware_sensing_msgs
  rclcpp
  geometry_msgs
  visualization_msgs
  tf2_ros
  tf2_geometry_msgs
  cubtek_can_msgs

)

# 安装可执行文件
install(TARGETS cubtek_radar_adapter
  DESTINATION lib/${PROJECT_NAME}
)

# 导出依赖
ament_export_dependencies(
  autoware_perception_msgs
  rclcpp
  geometry_msgs
  visualization_msgs
  tf2_ros
  tf2_geometry_msgs
)

ament_package()
