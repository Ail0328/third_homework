// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from euler_to_quaternion_interface:msg/MyQuaternion.idl
// generated code does not contain a copyright notice

#ifndef EULER_TO_QUATERNION_INTERFACE__MSG__DETAIL__MY_QUATERNION__STRUCT_H_
#define EULER_TO_QUATERNION_INTERFACE__MSG__DETAIL__MY_QUATERNION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/MyQuaternion in the package euler_to_quaternion_interface.
typedef struct euler_to_quaternion_interface__msg__MyQuaternion
{
  double x;
  double y;
  double z;
  double w;
} euler_to_quaternion_interface__msg__MyQuaternion;

// Struct for a sequence of euler_to_quaternion_interface__msg__MyQuaternion.
typedef struct euler_to_quaternion_interface__msg__MyQuaternion__Sequence
{
  euler_to_quaternion_interface__msg__MyQuaternion * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} euler_to_quaternion_interface__msg__MyQuaternion__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // EULER_TO_QUATERNION_INTERFACE__MSG__DETAIL__MY_QUATERNION__STRUCT_H_
