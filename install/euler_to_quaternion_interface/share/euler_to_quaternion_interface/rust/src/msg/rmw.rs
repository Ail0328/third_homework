#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "euler_to_quaternion_interface__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__euler_to_quaternion_interface__msg__MyEuler() -> *const std::ffi::c_void;
}

#[link(name = "euler_to_quaternion_interface__rosidl_generator_c")]
extern "C" {
    fn euler_to_quaternion_interface__msg__MyEuler__init(msg: *mut MyEuler) -> bool;
    fn euler_to_quaternion_interface__msg__MyEuler__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MyEuler>, size: usize) -> bool;
    fn euler_to_quaternion_interface__msg__MyEuler__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MyEuler>);
    fn euler_to_quaternion_interface__msg__MyEuler__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MyEuler>, out_seq: *mut rosidl_runtime_rs::Sequence<MyEuler>) -> bool;
}

// Corresponds to euler_to_quaternion_interface__msg__MyEuler
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MyEuler {

    // This member is not documented.
    #[allow(missing_docs)]
    pub roll: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pitch: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub yaw: f64,

}



impl Default for MyEuler {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !euler_to_quaternion_interface__msg__MyEuler__init(&mut msg as *mut _) {
        panic!("Call to euler_to_quaternion_interface__msg__MyEuler__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MyEuler {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { euler_to_quaternion_interface__msg__MyEuler__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { euler_to_quaternion_interface__msg__MyEuler__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { euler_to_quaternion_interface__msg__MyEuler__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MyEuler {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MyEuler where Self: Sized {
  const TYPE_NAME: &'static str = "euler_to_quaternion_interface/msg/MyEuler";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__euler_to_quaternion_interface__msg__MyEuler() }
  }
}


#[link(name = "euler_to_quaternion_interface__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__euler_to_quaternion_interface__msg__MyQuaternion() -> *const std::ffi::c_void;
}

#[link(name = "euler_to_quaternion_interface__rosidl_generator_c")]
extern "C" {
    fn euler_to_quaternion_interface__msg__MyQuaternion__init(msg: *mut MyQuaternion) -> bool;
    fn euler_to_quaternion_interface__msg__MyQuaternion__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MyQuaternion>, size: usize) -> bool;
    fn euler_to_quaternion_interface__msg__MyQuaternion__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MyQuaternion>);
    fn euler_to_quaternion_interface__msg__MyQuaternion__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MyQuaternion>, out_seq: *mut rosidl_runtime_rs::Sequence<MyQuaternion>) -> bool;
}

// Corresponds to euler_to_quaternion_interface__msg__MyQuaternion
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MyQuaternion {

    // This member is not documented.
    #[allow(missing_docs)]
    pub x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub y: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub z: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub w: f64,

}



impl Default for MyQuaternion {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !euler_to_quaternion_interface__msg__MyQuaternion__init(&mut msg as *mut _) {
        panic!("Call to euler_to_quaternion_interface__msg__MyQuaternion__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MyQuaternion {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { euler_to_quaternion_interface__msg__MyQuaternion__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { euler_to_quaternion_interface__msg__MyQuaternion__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { euler_to_quaternion_interface__msg__MyQuaternion__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MyQuaternion {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MyQuaternion where Self: Sized {
  const TYPE_NAME: &'static str = "euler_to_quaternion_interface/msg/MyQuaternion";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__euler_to_quaternion_interface__msg__MyQuaternion() }
  }
}


