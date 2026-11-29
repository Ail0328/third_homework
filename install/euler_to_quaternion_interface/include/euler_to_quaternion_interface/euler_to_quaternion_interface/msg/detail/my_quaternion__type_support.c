// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from euler_to_quaternion_interface:msg/MyQuaternion.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "euler_to_quaternion_interface/msg/detail/my_quaternion__rosidl_typesupport_introspection_c.h"
#include "euler_to_quaternion_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "euler_to_quaternion_interface/msg/detail/my_quaternion__functions.h"
#include "euler_to_quaternion_interface/msg/detail/my_quaternion__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void euler_to_quaternion_interface__msg__MyQuaternion__rosidl_typesupport_introspection_c__MyQuaternion_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  euler_to_quaternion_interface__msg__MyQuaternion__init(message_memory);
}

void euler_to_quaternion_interface__msg__MyQuaternion__rosidl_typesupport_introspection_c__MyQuaternion_fini_function(void * message_memory)
{
  euler_to_quaternion_interface__msg__MyQuaternion__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember euler_to_quaternion_interface__msg__MyQuaternion__rosidl_typesupport_introspection_c__MyQuaternion_message_member_array[4] = {
  {
    "x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(euler_to_quaternion_interface__msg__MyQuaternion, x),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(euler_to_quaternion_interface__msg__MyQuaternion, y),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "z",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(euler_to_quaternion_interface__msg__MyQuaternion, z),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "w",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(euler_to_quaternion_interface__msg__MyQuaternion, w),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers euler_to_quaternion_interface__msg__MyQuaternion__rosidl_typesupport_introspection_c__MyQuaternion_message_members = {
  "euler_to_quaternion_interface__msg",  // message namespace
  "MyQuaternion",  // message name
  4,  // number of fields
  sizeof(euler_to_quaternion_interface__msg__MyQuaternion),
  euler_to_quaternion_interface__msg__MyQuaternion__rosidl_typesupport_introspection_c__MyQuaternion_message_member_array,  // message members
  euler_to_quaternion_interface__msg__MyQuaternion__rosidl_typesupport_introspection_c__MyQuaternion_init_function,  // function to initialize message memory (memory has to be allocated)
  euler_to_quaternion_interface__msg__MyQuaternion__rosidl_typesupport_introspection_c__MyQuaternion_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t euler_to_quaternion_interface__msg__MyQuaternion__rosidl_typesupport_introspection_c__MyQuaternion_message_type_support_handle = {
  0,
  &euler_to_quaternion_interface__msg__MyQuaternion__rosidl_typesupport_introspection_c__MyQuaternion_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_euler_to_quaternion_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, euler_to_quaternion_interface, msg, MyQuaternion)() {
  if (!euler_to_quaternion_interface__msg__MyQuaternion__rosidl_typesupport_introspection_c__MyQuaternion_message_type_support_handle.typesupport_identifier) {
    euler_to_quaternion_interface__msg__MyQuaternion__rosidl_typesupport_introspection_c__MyQuaternion_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &euler_to_quaternion_interface__msg__MyQuaternion__rosidl_typesupport_introspection_c__MyQuaternion_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
