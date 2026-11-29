# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target euler_to_quaternion_interface::euler_to_quaternion_interface
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${euler_to_quaternion_interface_TARGETS}.
if(euler_to_quaternion_interface_TARGETS AND NOT TARGET euler_to_quaternion_interface::euler_to_quaternion_interface)
  add_library(euler_to_quaternion_interface::euler_to_quaternion_interface INTERFACE IMPORTED)
  set_target_properties(euler_to_quaternion_interface::euler_to_quaternion_interface PROPERTIES
    INTERFACE_LINK_LIBRARIES "${euler_to_quaternion_interface_TARGETS}")
endif()
