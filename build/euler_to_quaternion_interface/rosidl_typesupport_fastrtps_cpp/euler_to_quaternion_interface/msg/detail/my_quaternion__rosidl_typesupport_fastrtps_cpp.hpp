// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from euler_to_quaternion_interface:msg/MyQuaternion.idl
// generated code does not contain a copyright notice

#ifndef EULER_TO_QUATERNION_INTERFACE__MSG__DETAIL__MY_QUATERNION__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define EULER_TO_QUATERNION_INTERFACE__MSG__DETAIL__MY_QUATERNION__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "euler_to_quaternion_interface/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "euler_to_quaternion_interface/msg/detail/my_quaternion__struct.hpp"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

#include "fastcdr/Cdr.h"

namespace euler_to_quaternion_interface
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_euler_to_quaternion_interface
cdr_serialize(
  const euler_to_quaternion_interface::msg::MyQuaternion & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_euler_to_quaternion_interface
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  euler_to_quaternion_interface::msg::MyQuaternion & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_euler_to_quaternion_interface
get_serialized_size(
  const euler_to_quaternion_interface::msg::MyQuaternion & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_euler_to_quaternion_interface
max_serialized_size_MyQuaternion(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace euler_to_quaternion_interface

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_euler_to_quaternion_interface
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, euler_to_quaternion_interface, msg, MyQuaternion)();

#ifdef __cplusplus
}
#endif

#endif  // EULER_TO_QUATERNION_INTERFACE__MSG__DETAIL__MY_QUATERNION__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
