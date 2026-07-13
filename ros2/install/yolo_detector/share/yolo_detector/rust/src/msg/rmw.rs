#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "yolo_detector__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__yolo_detector__msg__DetectionResult() -> *const std::ffi::c_void;
}

#[link(name = "yolo_detector__rosidl_generator_c")]
extern "C" {
    fn yolo_detector__msg__DetectionResult__init(msg: *mut DetectionResult) -> bool;
    fn yolo_detector__msg__DetectionResult__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<DetectionResult>, size: usize) -> bool;
    fn yolo_detector__msg__DetectionResult__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<DetectionResult>);
    fn yolo_detector__msg__DetectionResult__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<DetectionResult>, out_seq: *mut rosidl_runtime_rs::Sequence<DetectionResult>) -> bool;
}

// Corresponds to yolo_detector__msg__DetectionResult
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// 检测结果消息
/// 用于在感知节点和决策节点之间传递 YOLO 推理结果

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct DetectionResult {
    /// 时间戳和坐标系信息
    pub header: std_msgs::msg::rmw::Header,

    /// 每个检测框的置信度 [0, 1]
    pub confidences: rosidl_runtime_rs::Sequence<f64>,

    /// 每个检测框的类别 ID
    pub class_ids: rosidl_runtime_rs::Sequence<i32>,

    /// 每个检测框的左上角 x 坐标（像素）
    pub x1: rosidl_runtime_rs::Sequence<f64>,

    /// 每个检测框的左上角 y 坐标（像素）
    pub y1: rosidl_runtime_rs::Sequence<f64>,

    /// 每个检测框的右下角 x 坐标（像素）
    pub x2: rosidl_runtime_rs::Sequence<f64>,

    /// 每个检测框的右下角 y 坐标（像素）
    pub y2: rosidl_runtime_rs::Sequence<f64>,

}



impl Default for DetectionResult {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !yolo_detector__msg__DetectionResult__init(&mut msg as *mut _) {
        panic!("Call to yolo_detector__msg__DetectionResult__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for DetectionResult {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { yolo_detector__msg__DetectionResult__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { yolo_detector__msg__DetectionResult__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { yolo_detector__msg__DetectionResult__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for DetectionResult {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for DetectionResult where Self: Sized {
  const TYPE_NAME: &'static str = "yolo_detector/msg/DetectionResult";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__yolo_detector__msg__DetectionResult() }
  }
}


