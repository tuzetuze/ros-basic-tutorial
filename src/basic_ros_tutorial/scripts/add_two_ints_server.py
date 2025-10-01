#!/usr/bin/env python3
# -*- coding: utf-8 -*-

"""
ROS Python 服务端节点示例
提供两数相加的服务
"""

import rospy
from basic_ros_tutorial.srv import AddTwoInts, AddTwoIntsResponse

def handle_add_two_ints(req):
    """服务回调函数，处理两数相加请求"""
    result = req.a + req.b
    rospy.loginfo(f"请求: x={req.a}, y={req.b}")
    rospy.loginfo(f"返回结果: sum={result}")
    return AddTwoIntsResponse(result)

def add_two_ints_server():
    # 初始化节点
    rospy.init_node('add_two_ints_server_py')
    
    # 创建服务
    s = rospy.Service('add_two_ints', AddTwoInts, handle_add_two_ints)
    
    rospy.loginfo("准备好进行两数相加服务...")
    
    # 进入循环，等待服务请求
    rospy.spin()

if __name__ == "__main__":
    add_two_ints_server()

