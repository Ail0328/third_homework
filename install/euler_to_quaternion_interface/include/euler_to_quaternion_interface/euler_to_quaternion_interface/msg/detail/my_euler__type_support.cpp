// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from euler_to_quaternion_interface:msg/MyEuler.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "euler_to_quaternion_interface/msg/detail/my_euler__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace euler_to_quaternion_interface
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void MyEuler_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) euler_to_quaternion_interface::msg::MyEuler(_init);
}

void MyEuler_fini_function(void * message_memory)
{
  auto typed_message = static_cast<euler_to_quaternion_interface::msg::MyEuler *>(message_memory);
  typed_message->~MyEuler();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember MyEuler_message_member_array[3] = {
  {
    "roll",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(euler_to_quaternion_interface::msg::MyEuler, roll),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "pitch",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(euler_to_quaternion_interface::msg::MyEuler, pitch),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "yaw",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(euler_to_quaternion_interface::msg::MyEuler, yaw),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers MyEuler_message_members = {
  "euler_to_quaternion_interface::msg",  // message namespace
  "MyEuler",  // message name
  3,  // number of fields
  sizeof(euler_to_quaternion_interface::msg::MyEuler),
  MyEuler_message_member_array,  // message members
  MyEuler_init_function,  // function to initialize message memory (memory has to be allocated)
  MyEuler_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t MyEuler_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &MyEuler_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace euler_to_quaternion_interface


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<euler_to_quaternion_interface::msg::MyEuler>()
{
  return &::euler_to_quaternion_interface::msg::rosidl_typesupport_introspection_cpp::MyEuler_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, euler_to_quaternion_interface, msg, MyEuler)() {
  return &::euler_to_quaternion_interface::msg::rosidl_typesupport_introspection_cpp::MyEuler_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
