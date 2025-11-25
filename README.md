# AOEManager.exe

> 基于 C++ 和 Qt Widgets 的 **AOE（Activity On Edge）网络构建、关键路径分析与图形可视化工具**。

---

## 主要功能

1. **数据输入与编辑**：支持按格式输入事件数量与活动边（`from to duration`）；具备输入合法性校验，错误格式会提示。
2. **工程可行性判断**：使用拓扑排序检测图中是否存在环；若存在环则判定工程不可执行。
3. **最早与最迟时间计算**：基于 AOE 网络拓扑序计算各事件最早时间 `ve(i)`、最迟时间 `vl(i)`，以及工程最早完成时间。
4. **关键活动提取**：识别所有关键活动（`ve == vl`），形成关键路径集合。
5. **可视化**：自动绘制 AOE 网络，节点按拓扑层级布局；支持关键活动高亮显示；异常或环结构可视化展示。
6. **帮助文档**：内置帮助窗口，包含输入格式、理论背景与使用指南。

---

## 软件特点

* 完整流程：输入 → 拓扑检测 → 时间计算 → 关键活动分析 → 图形可视化；
* 工程级实现：C++17 + Qt，基于 CMake 构建，生成可独立运行的 Windows 可执行文件；
* 交互式可视化：基于 `QGraphicsView` 绘图，支持关键路径高亮、层级布局、边信息展示；
* 容错：输入边界处理完整，可检测格式错误、越界数据、环路结构等异常；
* 模块化架构：逻辑 / 渲染 / UI 层分离，具备可扩展性，便于未来拓展到 CPM/PERT 等工程调度模型。

---

## 技术路径与结构

### 技术栈
- 语言：C++17  
- GUI：Qt5 / Qt6  
- 构建：CMake 4.x  
- 平台：Windows

### 系统结构

* **UI 层**：主窗口（Widget）、Edit（输入数据）、Compute（核心计算）、Show（可视化）、Help（使用说明）
* **算法层**：邻接表构建、拓扑排序、计算最早/最迟时间、提取关键路径活动  
* **可视化层**：节点层级布局、活动边绘制、关键路径高亮显示  

### 物理结构

```
AOEManager/
├── CMakeLists.txt               # 构建脚本：管理依赖、链接 Qt 库
├── main.cpp                     # 程序入口
│
├── widget.ui                    # 主窗口 UI
├── widget.h
├── widget.cpp                   # 控制 Edit / Compute / Show / Help
│
├── edit.ui                      # 活动输入窗口 UI
├── edit.h
├── edit.cpp                     # 输入解析、格式校验、数据保存
│
├── compute.ui                   # 计算结果窗口 UI
├── compute.h
├── compute.cpp                  # 调用 AOEGraph 执行核心算法并展示结果
│
├── show.ui                      # AOE 网可视化窗口 UI
├── show.h
├── show.cpp                     # 图可视化：拓扑分层、节点布局、关键路径高亮
│   ├── layoutNodes()            # 拓扑层级划分
│   ├── drawGraph()              # 绘制节点与边
│   └── highlightCritical()      # 高亮关键活动
│
├── AOEGraph.h                   # 核心图算法：拓扑排序、ve/vl 时间计算、关键路径提取
└── AOEGraph.cpp
```

### 主要数据结构
* `std::vector<std::tuple<int,int,int>> edgeList`：顺序保存所有活动（边），包含起点、终点与持续时间；
* `std::vector<Edge*> head`：邻接表，存储图结构，其中 Edge 为记录边信息的结构体；
* `std::vector<int> indegree`：记录每个事件（顶点）的入度，用于拓扑排序；
* `std::vector<int> topoOrder`：拓扑排序结果序列；
* `std::vector<std::pair<int,int>> criticalActivities`：关键路径集合，记录起点与终点。

### 核心算法概述

1. **拓扑排序（Kahn 算法）**  
   若拓扑序列节点数 < 事件数量 → 图存在环 → 工程不可执行。

2. **最早时间 `ve` 计算**  
   按拓扑顺序动态更新所有事件的最早发生时间。

3. **最迟时间 `vl` 计算**  
   逆拓扑顺序回溯，计算每个事件的最迟不影响工程完工的时间。

4. **关键活动判断**  
   若活动满足 `ve[u] = vl[v] - duration(u → v)`，即 `ve == vl`， 则该活动属于关键路径（Critical Activity）。

---

## 使用指南

1. 启动 **AOEManager.exe** → 点击 **Edit**  
   输入事件总数  
   按行填写活动（格式：`from to duration`）  
   点击 **Save**

2. 点击 **Compute**  
   查看可行性（是否存在环）  
   获取 `ve` / `vl` / 工程最早完成时间  
   查看关键活动列表  

3. 点击 **Show**  
   自动绘制 AOE 网络图  
   可勾选 **Highlight** 高亮显示关键路径  

---

## 已知限制与未来扩展

### 当前限制
- 不支持从文件直接导入或导出编码表（可在后续迭代中加入）；
- 大规模 AOE 网络（数百节点）会导致绘图性能下降。

### 可选扩展
* 文件导入/导出（in.txt/.csv/.json, out.png/.svg）；
* 自动生成关键路径动画；
* 优化大工程的可视化布局；
* 支持 PERT 模型、概率工期估计。

---

## 开源与许可

采用 MIT License。
