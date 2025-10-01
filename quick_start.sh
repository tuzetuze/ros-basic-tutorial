#!/bin/bash

# ROS 基础教程 - 快速启动脚本

echo "======================================"
echo "ROS 基础教程 - 快速启动"
echo "======================================"
echo ""
echo "请选择要运行的示例："
echo "1. C++ 发布者/订阅者"
echo "2. Python 发布者/订阅者"
echo "3. C++ 服务演示"
echo "4. Python 服务演示"
echo "5. 退出"
echo ""
read -p "请输入选项 (1-5): " choice

# 设置环境变量
source devel/setup.bash

case $choice in
    1)
        echo ""
        echo "启动 C++ 发布者/订阅者示例..."
        echo "按 Ctrl+C 退出"
        echo ""
        roslaunch basic_ros_tutorial talker_listener.launch
        ;;
    2)
        echo ""
        echo "启动 Python 发布者/订阅者示例..."
        echo "按 Ctrl+C 退出"
        echo ""
        # 确保脚本有执行权限
        chmod +x src/basic_ros_tutorial/scripts/*.py
        roslaunch basic_ros_tutorial talker_listener_py.launch
        ;;
    3)
        echo ""
        echo "启动 C++ 服务端..."
        echo "在另一个终端运行以下命令调用服务："
        echo "  source devel/setup.bash"
        echo "  rosrun basic_ros_tutorial add_two_ints_client 5 3"
        echo ""
        echo "按 Ctrl+C 退出"
        echo ""
        roslaunch basic_ros_tutorial service_demo.launch
        ;;
    4)
        echo ""
        echo "启动 Python 服务端..."
        echo "在另一个终端运行以下命令调用服务："
        echo "  source devel/setup.bash"
        echo "  rosrun basic_ros_tutorial add_two_ints_client.py 10 20"
        echo ""
        echo "按 Ctrl+C 退出"
        echo ""
        # 确保脚本有执行权限
        chmod +x src/basic_ros_tutorial/scripts/*.py
        rosrun basic_ros_tutorial add_two_ints_server.py
        ;;
    5)
        echo "退出"
        exit 0
        ;;
    *)
        echo "无效选项"
        exit 1
        ;;
esac

