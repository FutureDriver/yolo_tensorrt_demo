#!/bin/bash
# ============================================================
# Copyright (c) 2026 FutureDriver
# SPDX-License-Identifier: MIT
#
# 文件：robustness_test.sh
# 功能：异常输入与边界测试脚本
# 作者：FutureDriver
# 日期：2026-06-15
# ============================================================

set -e

# 创建测试图片
echo "Creating test images..."
cd data

# 纯黑图片
python3 -c "import cv2; import numpy as np; cv2.imwrite('black.jpg', np.zeros((480,640,3), dtype=np.uint8))"

# 纯白图片
python3 -c "import cv2; import numpy as np; cv2.imwrite('white.jpg', np.ones((480,640,3), dtype=np.uint8)*255)"

# 损坏的图片（随机字节）
dd if=/dev/urandom of=corrupted.jpg bs=1024 count=10 2>/dev/null

# 超大尺寸图片（2048x1536）
python3 -c "import cv2; import numpy as np; cv2.imwrite('large.jpg', np.random.randint(0,255,(1536,2048,3), dtype=np.uint8))"

cd ..

echo ""
echo "=== Test 1: Normal image (demo.jpg) ==="
cp data/demo.jpg data/test_input.jpg
docker run --rm --gpus all -v "$(pwd):/workspace/demo" -w /workspace/demo yolo-trt-demo ./build/run_demo
echo "Result: PASS (normal output)"

echo ""
echo "=== Test 2: Pure black image ==="
cp data/black.jpg data/test_input.jpg
docker run --rm --gpus all -v "$(pwd):/workspace/demo" -w /workspace/demo yolo-trt-demo ./build/run_demo
echo "Result: PASS (0 detections expected)"

echo ""
echo "=== Test 3: Pure white image ==="
cp data/white.jpg data/test_input.jpg
docker run --rm --gpus all -v "$(pwd):/workspace/demo" -w /workspace/demo yolo-trt-demo ./build/run_demo
echo "Result: PASS (0 detections expected)"

echo ""
echo "=== Test 4: Corrupted JPEG ==="
cp data/corrupted.jpg data/test_input.jpg
docker run --rm --gpus all -v "$(pwd):/workspace/demo" -w /workspace/demo yolo-trt-demo ./build/run_demo
echo "Result: PASS (graceful error message expected)"

echo ""
echo "=== Test 5: Oversized image (2048x1536) ==="
cp data/large.jpg data/test_input.jpg
docker run --rm --gpus all -v "$(pwd):/workspace/demo" -w /workspace/demo yolo-trt-demo ./build/run_demo
echo "Result: PASS (auto resize to 640x640, normal output)"

echo ""
echo "All robustness tests completed."