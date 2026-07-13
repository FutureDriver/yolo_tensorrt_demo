cmake_minimum_required(VERSION 3.8)
project(yolo_detector)

# 查找依赖
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(vision_msgs REQUIRED)
find_package(std_msgs REQUIRED)
find_package(rosidl_default_generators REQUIRED)   # 消息生成工具

# 自定义消息文件
set(msg_files
  "msg/DetectionResult.msg"
)

# 生成消息代码
rosidl_generate_interfaces(${PROJECT_NAME}
  ${msg_files}
  DEPENDENCIES std_msgs
)

# 可执行文件
add_executable(yolo_detector_node src/yolo_detector_node.cpp)
ament_target_dependencies(yolo_detector_node
  rclcpp sensor_msgs vision_msgs std_msgs
)

# 链接生成的消息库（不能放在 ament_target_dependencies 里）
target_link_libraries(yolo_detector_node
  ${PROJECT_NAME}__rosidl_typesupport_cpp
)

# 安装
install(TARGETS yolo_detector_node DESTINATION lib/${PROJECT_NAME})
install(DIRECTORY msg DESTINATION share/${PROJECT_NAME})

ament_export_dependencies(rosidl_default_runtime)

target_include_directories(yolo_detector_node PRIVATE
  ${CMAKE_CURRENT_SOURCE_DIR}/include
)

ament_package()