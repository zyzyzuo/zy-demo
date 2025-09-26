cmake_minimum_required(VERSION 3.8)
project(cubtek_can)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# 查找依赖包
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(cubtek_can_msgs REQUIRED)
find_package(geometry_msgs REQUIRED)

# 添加include目录
include_directories(
  include
  src
)

# 关键修改：使用x86 64位架构的库路径
link_directories(
  /home/zy/文档/xwechat_files/wxid_bfmixsvhmejk22_e027/msg/file/2025-07/yunle_can_bridge_ros2/src/can_bridge/lib/x86/linux_64/
)

# 添加可执行文件
add_executable(
  cubtek_can src/cubtek_target.cpp
  src/can_frames.cpp  # CAN帧定义的源文件
  )

# 链接ROS 2依赖库
ament_target_dependencies(cubtek_can
  rclcpp
  cubtek_can_msgs
  geometry_msgs
)

# 链接64位的controlcan库
target_link_libraries(cubtek_can controlcan)

# 安装可执行文件
install(TARGETS
  cubtek_can
  DESTINATION lib/${PROJECT_NAME}
  # DESTINATION lib
)

install(DIRECTORY include/
  DESTINATION include
)

ament_export_include_directories(include)

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  set(ament_cmake_copyright_FOUND TRUE)
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()
    