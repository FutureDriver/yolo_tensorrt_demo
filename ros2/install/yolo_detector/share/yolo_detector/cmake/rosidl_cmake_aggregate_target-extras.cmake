# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target yolo_detector::yolo_detector
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${yolo_detector_TARGETS}.
if(yolo_detector_TARGETS AND NOT TARGET yolo_detector::yolo_detector)
  add_library(yolo_detector::yolo_detector INTERFACE IMPORTED)
  set_target_properties(yolo_detector::yolo_detector PROPERTIES
    INTERFACE_LINK_LIBRARIES "${yolo_detector_TARGETS}")
endif()
