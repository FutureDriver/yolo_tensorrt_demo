# 检测结果消息
# 用于在感知节点和决策节点之间传递 YOLO 推理结果

std_msgs/Header header       # 时间戳和坐标系信息
float64[] confidences        # 每个检测框的置信度 [0, 1]
int32[] class_ids            # 每个检测框的类别 ID
float64[] x1                 # 每个检测框的左上角 x 坐标（像素）
float64[] y1                 # 每个检测框的左上角 y 坐标（像素）
float64[] x2                 # 每个检测框的右下角 x 坐标（像素）
float64[] y2                 # 每个检测框的右下角 y 坐标（像素）
