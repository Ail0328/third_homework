// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from euler_to_quaternion_interface:msg/MyQuaternion.idl
// generated code does not contain a copyright notice

#ifndef EULER_TO_QUATERNION_INTERFACE__MSG__DETAIL__MY_QUATERNION__FUNCTIONS_H_
#define EULER_TO_QUATERNION_INTERFACE__MSG__DETAIL__MY_QUATERNION__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "euler_to_quaternion_interface/msg/rosidl_generator_c__visibility_control.h"

#include "euler_to_quaternion_interface/msg/detail/my_quaternion__struct.h"

/// Initialize msg/MyQuaternion message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * euler_to_quaternion_interface__msg__MyQuaternion
 * )) before or use
 * euler_to_quaternion_interface__msg__MyQuaternion__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_euler_to_quaternion_interface
bool
euler_to_quaternion_interface__msg__MyQuaternion__init(euler_to_quaternion_interface__msg__MyQuaternion * msg);

/// Finalize msg/MyQuaternion message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_euler_to_quaternion_interface
void
euler_to_quaternion_interface__msg__MyQuaternion__fini(euler_to_quaternion_interface__msg__MyQuaternion * msg);

/// Create msg/MyQuaternion message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * euler_to_quaternion_interface__msg__MyQuaternion__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_euler_to_quaternion_interface
euler_to_quaternion_interface__msg__MyQuaternion *
euler_to_quaternion_interface__msg__MyQuaternion__create();

/// Destroy msg/MyQuaternion message.
/**
 * It calls
 * euler_to_quaternion_interface__msg__MyQuaternion__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_euler_to_quaternion_interface
void
euler_to_quaternion_interface__msg__MyQuaternion__destroy(euler_to_quaternion_interface__msg__MyQuaternion * msg);

/// Check for msg/MyQuaternion message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_euler_to_quaternion_interface
bool
euler_to_quaternion_interface__msg__MyQuaternion__are_equal(const euler_to_quaternion_interface__msg__MyQuaternion * lhs, const euler_to_quaternion_interface__msg__MyQuaternion * rhs);

/// Copy a msg/MyQuaternion message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_euler_to_quaternion_interface
bool
euler_to_quaternion_interface__msg__MyQuaternion__copy(
  const euler_to_quaternion_interface__msg__MyQuaternion * input,
  euler_to_quaternion_interface__msg__MyQuaternion * output);

/// Initialize array of msg/MyQuaternion messages.
/**
 * It allocates the memory for the number of elements and calls
 * euler_to_quaternion_interface__msg__MyQuaternion__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_euler_to_quaternion_interface
bool
euler_to_quaternion_interface__msg__MyQuaternion__Sequence__init(euler_to_quaternion_interface__msg__MyQuaternion__Sequence * array, size_t size);

/// Finalize array of msg/MyQuaternion messages.
/**
 * It calls
 * euler_to_quaternion_interface__msg__MyQuaternion__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_euler_to_quaternion_interface
void
euler_to_quaternion_interface__msg__MyQuaternion__Sequence__fini(euler_to_quaternion_interface__msg__MyQuaternion__Sequence * array);

/// Create array of msg/MyQuaternion messages.
/**
 * It allocates the memory for the array and calls
 * euler_to_quaternion_interface__msg__MyQuaternion__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_euler_to_quaternion_interface
euler_to_quaternion_interface__msg__MyQuaternion__Sequence *
euler_to_quaternion_interface__msg__MyQuaternion__Sequence__create(size_t size);

/// Destroy array of msg/MyQuaternion messages.
/**
 * It calls
 * euler_to_quaternion_interface__msg__MyQuaternion__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_euler_to_quaternion_interface
void
euler_to_quaternion_interface__msg__MyQuaternion__Sequence__destroy(euler_to_quaternion_interface__msg__MyQuaternion__Sequence * array);

/// Check for msg/MyQuaternion message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_euler_to_quaternion_interface
bool
euler_to_quaternion_interface__msg__MyQuaternion__Sequence__are_equal(const euler_to_quaternion_interface__msg__MyQuaternion__Sequence * lhs, const euler_to_quaternion_interface__msg__MyQuaternion__Sequence * rhs);

/// Copy an array of msg/MyQuaternion messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_euler_to_quaternion_interface
bool
euler_to_quaternion_interface__msg__MyQuaternion__Sequence__copy(
  const euler_to_quaternion_interface__msg__MyQuaternion__Sequence * input,
  euler_to_quaternion_interface__msg__MyQuaternion__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // EULER_TO_QUATERNION_INTERFACE__MSG__DETAIL__MY_QUATERNION__FUNCTIONS_H_
