# ROS 基础教程

这是一个ROS（Robot Operating System）基础教程包，包含了最常用的ROS编程示例。

## 📚 项目结构

```
tcp/
├── src/
│   └── basic_ros_tutorial/
│       ├── CMakeLists.txt          # CMake编译配置
│       ├── package.xml             # 包配置文件
│       ├── srv/                    # 服务定义
│       │   └── AddTwoInts.srv
│       ├── src/                    # C++源代码
│       │   ├── talker.cpp          # C++发布者
│       │   ├── listener.cpp        # C++订阅者
│       │   ├── add_two_ints_server.cpp   # C++服务端
│       │   └── add_two_ints_client.cpp   # C++客户端
│       ├── scripts/                # Python脚本
│       │   ├── talker.py           # Python发布者
│       │   ├── listener.py         # Python订阅者
│       │   ├── add_two_ints_server.py    # Python服务端
│       │   └── add_two_ints_client.py    # Python客户端
│       └── launch/                 # 启动文件
│           ├── talker_listener.launch      # C++版本启动文件
│           ├── talker_listener_py.launch   # Python版本启动文件
│           └── service_demo.launch         # 服务演示启动文件
└── README.md
```

## 🚀 快速开始

### 1. 环境要求

- ROS Melodic / Noetic（推荐Ubuntu 18.04/20.04）
- Python 3
- C++11编译器

### 2. 编译工作空间

```bash
# 进入工作空间根目录
cd ~/tcp

# 编译
catkin_make

# 或使用catkin build（如果安装了catkin_tools）
# catkin build

# 设置环境变量
source devel/setup.bash
```

### 3. 给Python脚本添加执行权限

```bash
chmod +x src/basic_ros_tutorial/scripts/*.py
```

## 📖 示例说明

### 1. 发布者/订阅者模式（Publisher/Subscriber）

发布者发送消息到话题，订阅者接收消息。

#### C++版本：

**终端1 - 启动roscore：**
```bash
roscore
```

**终端2 - 运行发布者：**
```bash
source devel/setup.bash
rosrun basic_ros_tutorial talker_cpp
```

**终端3 - 运行订阅者：**
```bash
source devel/setup.bash
rosrun basic_ros_tutorial listener_cpp
```

**或使用launch文件一次性启动：**
```bash
source devel/setup.bash
roslaunch basic_ros_tutorial talker_listener.launch
```

#### Python版本：

```bash
# 启动roscore
roscore

# 新终端 - 运行Python发布者
source devel/setup.bash
rosrun basic_ros_tutorial talker.py

# 新终端 - 运行Python订阅者
source devel/setup.bash
rosrun basic_ros_tutorial listener.py

# 或使用launch文件
roslaunch basic_ros_tutorial talker_listener_py.launch
```

### 2. 服务/客户端模式（Service/Client）

服务端提供服务，客户端调用服务获取结果。

#### C++版本：

**终端1 - 启动服务端：**
```bash
source devel/setup.bash
rosrun basic_ros_tutorial add_two_ints_server

# 或使用launch文件
# roslaunch basic_ros_tutorial service_demo.launch
```

**终端2 - 调用服务：**
```bash
source devel/setup.bash
rosrun basic_ros_tutorial add_two_ints_client 5 3
# 输出：结果: 5 + 3 = 8
```

#### Python版本：

```bash
# 终端1 - 启动服务端
source devel/setup.bash
rosrun basic_ros_tutorial add_two_ints_server.py

# 终端2 - 调用服务
source devel/setup.bash
rosrun basic_ros_tutorial add_two_ints_client.py 10 20
# 输出：结果: 10 + 20 = 30
```

## 🔍 常用ROS命令

### 查看节点信息
```bash
# 查看运行中的节点
rosnode list

# 查看节点详细信息
rosnode info /talker
```

### 查看话题信息
```bash
# 查看所有话题
rostopic list

# 查看话题发布的数据
rostopic echo /chatter

# 查看话题信息
rostopic info /chatter

# 查看话题发布频率
rostopic hz /chatter
```

### 查看服务信息
```bash
# 查看所有服务
rosservice list

# 查看服务信息
rosservice info /add_two_ints

# 直接调用服务
rosservice call /add_two_ints "a: 7
b: 8"
```

### 可视化工具
```bash
# 启动计算图可视化工具
rqt_graph

# 启动消息查看工具
rqt_console
```

## 📝 核心概念

### 节点（Node）
- 执行特定任务的进程
- 一个系统由多个节点组成
- 节点之间通过话题、服务、参数等通信

### 话题（Topic）
- 节点之间异步通信的通道
- 发布者发送消息，订阅者接收消息
- 支持一对多、多对一、多对多通信

### 服务（Service）
- 节点之间同步通信的方式
- 客户端发送请求，服务端返回响应
- 适用于请求-响应模式的交互

### 消息（Message）
- 节点间通信的数据结构
- 由基本数据类型组成
- 可以嵌套其他消息类型

## 🛠️ 故障排除

### 问题1：找不到包
```bash
# 确保已经source环境变量
source devel/setup.bash
```

### 问题2：Python脚本无法执行
```bash
# 添加执行权限
chmod +x src/basic_ros_tutorial/scripts/*.py
```

### 问题3：编译错误
```bash
# 清理编译文件重新编译
catkin_make clean
catkin_make
```

### 问题4：无法连接到ROS Master
```bash
# 确保roscore正在运行
roscore
```

## 📚 学习资源

- [ROS官方教程](http://wiki.ros.org/ROS/Tutorials)
- [ROS Answers](https://answers.ros.org/)
- [ROS Discourse](https://discourse.ros.org/)

## 📄 许可证

MIT License

---

**祝你学习愉快！ 🎉**

