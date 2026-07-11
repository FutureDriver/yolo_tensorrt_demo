#!/usr/bin/env python3
# ============================================================
# Copyright (c) 2026 FutureDriver
# SPDX-License-Identifier: MIT
#
# 文件：stability_test.py
# 功能：连续运行 benchmark 100 轮，记录延迟和 FPS 变化，
#       生成稳定性曲线图。边执行边打印日志，防止卡死。
# 作者：FutureDriver
# 日期：2026-06-15
# ============================================================

import subprocess
import re
import sys
import csv
import numpy as np
import matplotlib
matplotlib.use('Agg')
import matplotlib.pyplot as plt
from pathlib import Path

NUM_ROUNDS = 100
TIMEOUT_SECONDS = 30          # 单轮 benchmark 超时时间，防止卡死
BENCHMARK_CMD = ["./build/benchmark"]

latencies = []
fps_list = []
failed_rounds = []

for i in range(NUM_ROUNDS):
    # 边执行边打印，不等到最后才输出
    sys.stdout.write(f"[Round {i+1}/{NUM_ROUNDS}] Running... ")
    sys.stdout.flush()         # 强制刷新，确保终端立刻看到

    try:
        result = subprocess.run(
            BENCHMARK_CMD,
            capture_output=True,
            text=True,
            timeout=TIMEOUT_SECONDS  # 超过 30 秒未完成，抛出 TimeoutExpired
        )
        output = result.stdout

        # 提取平均延迟和吞吐量
        match_lat = re.search(r"Average latency:\s+([\d.]+)\s+ms", output)
        match_fps = re.search(r"Throughput:\s+([\d.]+)\s+FPS", output)

        if match_lat and match_fps:
            lat = float(match_lat.group(1))
            fps = float(match_fps.group(1))
            latencies.append(lat)
            fps_list.append(fps)
            sys.stdout.write(f"✅ {lat:.2f}ms, {fps:.1f}FPS\n")
        else:
            sys.stdout.write("❌ Parse error\n")
            latencies.append(None)
            fps_list.append(None)
            failed_rounds.append(i + 1)

    except subprocess.TimeoutExpired:
        sys.stdout.write(f"❌ Timeout after {TIMEOUT_SECONDS}s\n")
        latencies.append(None)
        fps_list.append(None)
        failed_rounds.append(i + 1)

    except Exception as e:
        sys.stdout.write(f"❌ Error: {e}\n")
        latencies.append(None)
        fps_list.append(None)
        failed_rounds.append(i + 1)

# 去掉失败轮次
valid_lat = [x for x in latencies if x is not None]
valid_fps = [x for x in fps_list if x is not None]

if not valid_lat:
    print("No valid benchmark data, exiting.")
    exit(1)

# 统计
avg_lat = np.mean(valid_lat)
std_lat = np.std(valid_lat)
min_lat = np.min(valid_lat)
max_lat = np.max(valid_lat)
avg_fps = np.mean(valid_fps)

print(f"\n=== Stability Test Results ({len(valid_lat)}/{NUM_ROUNDS} rounds OK) ===")
if failed_rounds:
    print(f"Failed rounds: {failed_rounds}")
print(f"Avg latency: {avg_lat:.2f}ms, Std: {std_lat:.2f}ms")
print(f"Min: {min_lat:.2f}ms, Max: {max_lat:.2f}ms")
print(f"Avg FPS: {avg_fps:.1f}")

# 保存 CSV
Path("results").mkdir(exist_ok=True)
with open("results/stability_test.csv", "w", newline="") as f:
    writer = csv.writer(f)
    writer.writerow(["round", "latency_ms", "fps"])
    for i, (lat, fps) in enumerate(zip(latencies, fps_list)):
        writer.writerow([i+1, lat, fps])

# 画图
fig, ax1 = plt.subplots(figsize=(12, 5))

color = 'tab:blue'
ax1.set_xlabel('Round')
ax1.set_ylabel('Latency (ms)', color=color)
ax1.plot(range(1, len(valid_lat)+1), valid_lat, color=color, alpha=0.7)
ax1.axhline(y=avg_lat, color=color, linestyle='--', label=f'Avg: {avg_lat:.2f}ms')
ax1.axhline(y=avg_lat + 2*std_lat, color='red', linestyle=':', label=f'±2σ: {avg_lat+2*std_lat:.2f}ms')
ax1.tick_params(axis='y', labelcolor=color)
ax1.legend(loc='upper left')

ax2 = ax1.twinx()
color = 'tab:orange'
ax2.set_ylabel('FPS', color=color)
ax2.plot(range(1, len(valid_fps)+1), valid_fps, color=color, alpha=0.7)
ax2.tick_params(axis='y', labelcolor=color)

plt.title(f'YOLOv8 TensorRT Stability Test ({NUM_ROUNDS} Rounds)\n'
          f'Latency: {avg_lat:.2f}±{std_lat:.2f}ms, FPS: {avg_fps:.1f}')
plt.tight_layout()
plt.savefig("results/stability_chart.png", dpi=150)
print("\nStability chart saved to results/stability_chart.png")