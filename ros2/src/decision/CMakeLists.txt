cmake_minimum_required(VERSION 3.8)
project(decision)

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(yolo_detector REQUIRED)
find_package(behaviortree_cpp REQUIRED)
find_package(ament_index_cpp REQUIRED)

add_executable(decision_node
  src/decision_node.cpp
  src/bt_nodes.cpp
)

ament_target_dependencies(decision_node
  rclcpp std_msgs yolo_detector ament_index_cpp
)

target_link_libraries(decision_node
  ${yolo_detector_LIBRARIES}
  behaviortree_cpp::behaviortree_cpp
)

install(DIRECTORY bt_tree DESTINATION share/${PROJECT_NAME})
install(TARGETS decision_node DESTINATION lib/${PROJECT_NAME})

ament_package()