# ROS 基础教程 - 安装指南

本指南将帮助你在Ubuntu系统上安装和配置ROS环境。

## 系统要求

- Ubuntu 18.04 (ROS Melodic) 或 Ubuntu 20.04 (ROS Noetic)
- Python 3.x
- 稳定的网络连接

## 1. 安装ROS

### Ubuntu 20.04 - 安装ROS Noetic

```bash
# 配置软件源
sudo sh -c 'echo "deb http://packages.ros.org/ros/ubuntu $(lsb_release -sc) main" > /etc/apt/sources.list.d/ros-latest.list'

# 添加密钥
sudo apt install curl
curl -s https://raw.githubusercontent.com/ros/rosdistro/master/ros.asc | sudo apt-key add -

# 更新软件包列表
sudo apt update

# 安装ROS Noetic完整版
sudo apt install ros-noetic-desktop-full

# 初始化rosdep
sudo apt install python3-rosdep
sudo rosdep init
rosdep update

# 设置环境变量
echo "source /opt/ros/noetic/setup.bash" >> ~/.bashrc
source ~/.bashrc
```

### Ubuntu 18.04 - 安装ROS Melodic

```bash
# 配置软件源
sudo sh -c 'echo "deb http://packages.ros.org/ros/ubuntu $(lsb_release -sc) main" > /etc/apt/sources.list.d/ros-latest.list'

# 添加密钥
sudo apt install curl
curl -s https://raw.githubusercontent.com/ros/rosdistro/master/ros.asc | sudo apt-key add -

# 更新软件包列表
sudo apt update

# 安装ROS Melodic完整版
sudo apt install ros-melodic-desktop-full

# 初始化rosdep
sudo apt install python-rosdep
sudo rosdep init
rosdep update

# 设置环境变量
echo "source /opt/ros/melodic/setup.bash" >> ~/.bashrc
source ~/.bashrc
```

## 2. 安装依赖工具

```bash
# 安装catkin编译工具
sudo apt install python3-catkin-tools

# 安装rosinstall等工具
sudo apt install python3-rosinstall python3-rosinstall-generator python3-wstool
```

## 3. 验证安装

```bash
# 检查ROS版本
rosversion -d

# 测试roscore
roscore
```

如果roscore能正常启动，说明ROS安装成功！

## 4. 编译本教程项目

```bash
# 克隆或进入项目目录
cd ~/tcp

# 运行构建脚本
chmod +x build.sh
./build.sh

# 或手动编译
catkin_make

# 设置环境变量
source devel/setup.bash

# 给Python脚本添加执行权限
chmod +x src/basic_ros_tutorial/scripts/*.py
```

## 5. 运行示例

### 方法1：使用快速启动脚本
```bash
chmod +x quick_start.sh
./quick_start.sh
```

### 方法2：手动启动

**终端1 - 启动roscore：**
```bash
roscore
```

**终端2 - 启动发布者/订阅者：**
```bash
source devel/setup.bash
roslaunch basic_ros_tutorial talker_listener.launch
```

## 常见问题

### 问题1：rosdep init 失败
```bash
# 尝试使用国内镜像
sudo rosdep init
# 如果失败，手动创建文件
sudo mkdir -p /etc/ros/rosdep/sources.list.d/
sudo curl -o /etc/ros/rosdep/sources.list.d/20-default.list https://mirrors.tuna.tsinghua.edu.cn/github-raw/ros/rosdistro/master/rosdep/sources.list.d/20-default.list
rosdep update
```

### 问题2：找不到命令
```bash
# 确保已经source环境变量
source /opt/ros/noetic/setup.bash  # 或 melodic
source devel/setup.bash
```

### 问题3：编译错误
```bash
# 安装缺失的依赖
rosdep install --from-paths src --ignore-src -r -y

# 清理重新编译
catkin_make clean
catkin_make
```

## 国内网络优化

如果你在中国大陆，可以使用以下镜像加速：

### 清华大学镜像
```bash
# ROS软件源
sudo sh -c '. /etc/lsb-release && echo "deb https://mirrors.tuna.tsinghua.edu.cn/ros/ubuntu/ $DISTRIB_CODENAME main" > /etc/apt/sources.list.d/ros-latest.list'
```

## 下一步

安装完成后，请查看 [README.md](README.md) 了解如何使用本教程的各个示例。

---

祝你安装顺利！如有问题，请查阅 [ROS官方文档](http://wiki.ros.org)。

