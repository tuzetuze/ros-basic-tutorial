#!/usr/bin/env python3
# -*- coding: utf-8 -*-

"""
ROS Python 客户端节点示例
调用两数相加的服务
"""

import sys
import rospy
from basic_ros_tutorial.srv import AddTwoInts

def add_two_ints_client(x, y):
    # 等待服务可用
    rospy.wait_for_service('add_two_ints')
    
    try:
        # 创建服务代理
        add_two_ints = rospy.ServiceProxy('add_two_ints', AddTwoInts)
        
        # 调用服务
        resp = add_two_ints(x, y)
        
        rospy.loginfo(f"结果: {x} + {y} = {resp.sum}")
        return resp.sum
        
    except rospy.ServiceException as e:
        rospy.logerr(f"服务调用失败: {e}")

if __name__ == "__main__":
    if len(sys.argv) == 3:
        x = int(sys.argv[1])
        y = int(sys.argv[2])
    else:
        print("用法: add_two_ints_client.py X Y")
        sys.exit(1)
    
    # 初始化节点
    rospy.init_node('add_two_ints_client_py')
    
    # 调用服务
    add_two_ints_client(x, y)

