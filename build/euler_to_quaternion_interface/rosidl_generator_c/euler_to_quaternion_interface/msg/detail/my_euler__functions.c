// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from euler_to_quaternion_interface:msg/MyEuler.idl
// generated code does not contain a copyright notice
#include "euler_to_quaternion_interface/msg/detail/my_euler__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
euler_to_quaternion_interface__msg__MyEuler__init(euler_to_quaternion_interface__msg__MyEuler * msg)
{
  if (!msg) {
    return false;
  }
  // roll
  // pitch
  // yaw
  return true;
}

void
euler_to_quaternion_interface__msg__MyEuler__fini(euler_to_quaternion_interface__msg__MyEuler * msg)
{
  if (!msg) {
    return;
  }
  // roll
  // pitch
  // yaw
}

bool
euler_to_quaternion_interface__msg__MyEuler__are_equal(const euler_to_quaternion_interface__msg__MyEuler * lhs, const euler_to_quaternion_interface__msg__MyEuler * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // roll
  if (lhs->roll != rhs->roll) {
    return false;
  }
  // pitch
  if (lhs->pitch != rhs->pitch) {
    return false;
  }
  // yaw
  if (lhs->yaw != rhs->yaw) {
    return false;
  }
  return true;
}

bool
euler_to_quaternion_interface__msg__MyEuler__copy(
  const euler_to_quaternion_interface__msg__MyEuler * input,
  euler_to_quaternion_interface__msg__MyEuler * output)
{
  if (!input || !output) {
    return false;
  }
  // roll
  output->roll = input->roll;
  // pitch
  output->pitch = input->pitch;
  // yaw
  output->yaw = input->yaw;
  return true;
}

euler_to_quaternion_interface__msg__MyEuler *
euler_to_quaternion_interface__msg__MyEuler__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  euler_to_quaternion_interface__msg__MyEuler * msg = (euler_to_quaternion_interface__msg__MyEuler *)allocator.allocate(sizeof(euler_to_quaternion_interface__msg__MyEuler), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(euler_to_quaternion_interface__msg__MyEuler));
  bool success = euler_to_quaternion_interface__msg__MyEuler__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
euler_to_quaternion_interface__msg__MyEuler__destroy(euler_to_quaternion_interface__msg__MyEuler * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    euler_to_quaternion_interface__msg__MyEuler__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
euler_to_quaternion_interface__msg__MyEuler__Sequence__init(euler_to_quaternion_interface__msg__MyEuler__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  euler_to_quaternion_interface__msg__MyEuler * data = NULL;

  if (size) {
    data = (euler_to_quaternion_interface__msg__MyEuler *)allocator.zero_allocate(size, sizeof(euler_to_quaternion_interface__msg__MyEuler), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = euler_to_quaternion_interface__msg__MyEuler__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        euler_to_quaternion_interface__msg__MyEuler__fini(&data[i - 1]);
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
euler_to_quaternion_interface__msg__MyEuler__Sequence__fini(euler_to_quaternion_interface__msg__MyEuler__Sequence * array)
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
      euler_to_quaternion_interface__msg__MyEuler__fini(&array->data[i]);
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

euler_to_quaternion_interface__msg__MyEuler__Sequence *
euler_to_quaternion_interface__msg__MyEuler__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  euler_to_quaternion_interface__msg__MyEuler__Sequence * array = (euler_to_quaternion_interface__msg__MyEuler__Sequence *)allocator.allocate(sizeof(euler_to_quaternion_interface__msg__MyEuler__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = euler_to_quaternion_interface__msg__MyEuler__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
euler_to_quaternion_interface__msg__MyEuler__Sequence__destroy(euler_to_quaternion_interface__msg__MyEuler__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    euler_to_quaternion_interface__msg__MyEuler__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
euler_to_quaternion_interface__msg__MyEuler__Sequence__are_equal(const euler_to_quaternion_interface__msg__MyEuler__Sequence * lhs, const euler_to_quaternion_interface__msg__MyEuler__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!euler_to_quaternion_interface__msg__MyEuler__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
euler_to_quaternion_interface__msg__MyEuler__Sequence__copy(
  const euler_to_quaternion_interface__msg__MyEuler__Sequence * input,
  euler_to_quaternion_interface__msg__MyEuler__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(euler_to_quaternion_interface__msg__MyEuler);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    euler_to_quaternion_interface__msg__MyEuler * data =
      (euler_to_quaternion_interface__msg__MyEuler *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!euler_to_quaternion_interface__msg__MyEuler__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          euler_to_quaternion_interface__msg__MyEuler__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!euler_to_quaternion_interface__msg__MyEuler__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
