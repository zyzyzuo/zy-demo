cmake_minimum_required(VERSION 3.8)
project(cubtek_can_msgs)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# 找到必要的依赖（添加std_msgs）
find_package(ament_cmake REQUIRED)
find_package(rosidl_default_generators REQUIRED)
find_package(std_msgs REQUIRED)  # 新增：声明依赖std_msgs

# 声明消息文件
set(msg_files
  "msg/Target.msg"
)

# 生成消息（添加对std_msgs的依赖）
rosidl_generate_interfaces(${PROJECT_NAME}
  ${msg_files}
  DEPENDENCIES std_msgs  # 新增：告诉编译器该消息依赖于std_msgs
)

ament_export_dependencies(rosidl_default_runtime)
ament_export_dependencies(std_msgs)  # 新增：导出std_msgs依赖

ament_package()
