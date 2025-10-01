#!/bin/bash

# ROS工作空间构建脚本

echo "======================================"
echo "ROS 基础教程 - 构建脚本"
echo "======================================"

# 检查是否在工作空间根目录
if [ ! -d "src" ]; then
    echo "错误：请在工作空间根目录运行此脚本"
    exit 1
fi

# 清理旧的构建（可选）
read -p "是否清理旧的构建文件？(y/n): " clean_build
if [ "$clean_build" = "y" ]; then
    echo "清理构建文件..."
    rm -rf build/ devel/
fi

# 编译工作空间
echo "开始编译工作空间..."
catkin_make

# 检查编译是否成功
if [ $? -eq 0 ]; then
    echo ""
    echo "======================================"
    echo "✓ 编译成功！"
    echo "======================================"
    echo ""
    echo "下一步："
    echo "1. 运行以下命令设置环境变量："
    echo "   source devel/setup.bash"
    echo ""
    echo "2. 给Python脚本添加执行权限："
    echo "   chmod +x src/basic_ros_tutorial/scripts/*.py"
    echo ""
    echo "3. 运行示例节点（需要先启动roscore）："
    echo "   rosrun basic_ros_tutorial talker_cpp"
    echo "   rosrun basic_ros_tutorial listener_cpp"
    echo ""
    echo "4. 或使用launch文件："
    echo "   roslaunch basic_ros_tutorial talker_listener.launch"
    echo ""
else
    echo ""
    echo "======================================"
    echo "✗ 编译失败，请检查错误信息"
    echo "======================================"
    exit 1
fi

