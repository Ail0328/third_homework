// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from euler_to_quaternion_interface:msg/MyQuaternion.idl
// generated code does not contain a copyright notice
#include "euler_to_quaternion_interface/msg/detail/my_quaternion__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
euler_to_quaternion_interface__msg__MyQuaternion__init(euler_to_quaternion_interface__msg__MyQuaternion * msg)
{
  if (!msg) {
    return false;
  }
  // x
  // y
  // z
  // w
  return true;
}

void
euler_to_quaternion_interface__msg__MyQuaternion__fini(euler_to_quaternion_interface__msg__MyQuaternion * msg)
{
  if (!msg) {
    return;
  }
  // x
  // y
  // z
  // w
}

bool
euler_to_quaternion_interface__msg__MyQuaternion__are_equal(const euler_to_quaternion_interface__msg__MyQuaternion * lhs, const euler_to_quaternion_interface__msg__MyQuaternion * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // x
  if (lhs->x != rhs->x) {
    return false;
  }
  // y
  if (lhs->y != rhs->y) {
    return false;
  }
  // z
  if (lhs->z != rhs->z) {
    return false;
  }
  // w
  if (lhs->w != rhs->w) {
    return false;
  }
  return true;
}

bool
euler_to_quaternion_interface__msg__MyQuaternion__copy(
  const euler_to_quaternion_interface__msg__MyQuaternion * input,
  euler_to_quaternion_interface__msg__MyQuaternion * output)
{
  if (!input || !output) {
    return false;
  }
  // x
  output->x = input->x;
  // y
  output->y = input->y;
  // z
  output->z = input->z;
  // w
  output->w = input->w;
  return true;
}

euler_to_quaternion_interface__msg__MyQuaternion *
euler_to_quaternion_interface__msg__MyQuaternion__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  euler_to_quaternion_interface__msg__MyQuaternion * msg = (euler_to_quaternion_interface__msg__MyQuaternion *)allocator.allocate(sizeof(euler_to_quaternion_interface__msg__MyQuaternion), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(euler_to_quaternion_interface__msg__MyQuaternion));
  bool success = euler_to_quaternion_interface__msg__MyQuaternion__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
euler_to_quaternion_interface__msg__MyQuaternion__destroy(euler_to_quaternion_interface__msg__MyQuaternion * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    euler_to_quaternion_interface__msg__MyQuaternion__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
euler_to_quaternion_interface__msg__MyQuaternion__Sequence__init(euler_to_quaternion_interface__msg__MyQuaternion__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  euler_to_quaternion_interface__msg__MyQuaternion * data = NULL;

  if (size) {
    data = (euler_to_quaternion_interface__msg__MyQuaternion *)allocator.zero_allocate(size, sizeof(euler_to_quaternion_interface__msg__MyQuaternion), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = euler_to_quaternion_interface__msg__MyQuaternion__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        euler_to_quaternion_interface__msg__MyQuaternion__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
euler_to_quaternion_interface__msg__MyQuaternion__Sequence__fini(euler_to_quaternion_interface__msg__MyQuaternion__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      euler_to_quaternion_interface__msg__MyQuaternion__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

euler_to_quaternion_interface__msg__MyQuaternion__Sequence *
euler_to_quaternion_interface__msg__MyQuaternion__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  euler_to_quaternion_interface__msg__MyQuaternion__Sequence * array = (euler_to_quaternion_interface__msg__MyQuaternion__Sequence *)allocator.allocate(sizeof(euler_to_quaternion_interface__msg__MyQuaternion__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = euler_to_quaternion_interface__msg__MyQuaternion__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
euler_to_quaternion_interface__msg__MyQuaternion__Sequence__destroy(euler_to_quaternion_interface__msg__MyQuaternion__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    euler_to_quaternion_interface__msg__MyQuaternion__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
euler_to_quaternion_interface__msg__MyQuaternion__Sequence__are_equal(const euler_to_quaternion_interface__msg__MyQuaternion__Sequence * lhs, const euler_to_quaternion_interface__msg__MyQuaternion__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!euler_to_quaternion_interface__msg__MyQuaternion__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
euler_to_quaternion_interface__msg__MyQuaternion__Sequence__copy(
  const euler_to_quaternion_interface__msg__MyQuaternion__Sequence * input,
  euler_to_quaternion_interface__msg__MyQuaternion__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(euler_to_quaternion_interface__msg__MyQuaternion);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    euler_to_quaternion_interface__msg__MyQuaternion * data =
      (euler_to_quaternion_interface__msg__MyQuaternion *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!euler_to_quaternion_interface__msg__MyQuaternion__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          euler_to_quaternion_interface__msg__MyQuaternion__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!euler_to_quaternion_interface__msg__MyQuaternion__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
