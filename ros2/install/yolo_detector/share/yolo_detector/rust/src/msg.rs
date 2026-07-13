#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to yolo_detector__msg__DetectionResult
/// 检测结果消息
/// 用于在感知节点和决策节点之间传递 YOLO 推理结果

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct DetectionResult {
    /// 时间戳和坐标系信息
    pub header: std_msgs::msg::Header,

    /// 每个检测框的置信度 [0, 1]
    pub confidences: Vec<f64>,

    /// 每个检测框的类别 ID
    pub class_ids: Vec<i32>,

    /// 每个检测框的左上角 x 坐标（像素）
    pub x1: Vec<f64>,

    /// 每个检测框的左上角 y 坐标（像素）
    pub y1: Vec<f64>,

    /// 每个检测框的右下角 x 坐标（像素）
    pub x2: Vec<f64>,

    /// 每个检测框的右下角 y 坐标（像素）
    pub y2: Vec<f64>,

}



impl Default for DetectionResult {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::DetectionResult::default())
  }
}

impl rosidl_runtime_rs::Message for DetectionResult {
  type RmwMsg = super::msg::rmw::DetectionResult;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        confidences: msg.confidences.into(),
        class_ids: msg.class_ids.into(),
        x1: msg.x1.into(),
        y1: msg.y1.into(),
        x2: msg.x2.into(),
        y2: msg.y2.into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
        confidences: msg.confidences.as_slice().into(),
        class_ids: msg.class_ids.as_slice().into(),
        x1: msg.x1.as_slice().into(),
        y1: msg.y1.as_slice().into(),
        x2: msg.x2.as_slice().into(),
        y2: msg.y2.as_slice().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      confidences: msg.confidences
          .into_iter()
          .collect(),
      class_ids: msg.class_ids
          .into_iter()
          .collect(),
      x1: msg.x1
          .into_iter()
          .collect(),
      y1: msg.y1
          .into_iter()
          .collect(),
      x2: msg.x2
          .into_iter()
          .collect(),
      y2: msg.y2
          .into_iter()
          .collect(),
    }
  }
}


