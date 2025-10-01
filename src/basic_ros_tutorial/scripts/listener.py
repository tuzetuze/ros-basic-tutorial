#!/usr/bin/env python3
# -*- coding: utf-8 -*-

"""
ROS Python 订阅者节点示例
该节点订阅 "chatter" 话题并打印接收到的消息
"""

import rospy
from std_msgs.msg import String

def callback(data):
    """消息回调函数"""
    rospy.loginfo(f"我收到了: [{data.data}]")

def listener():
    # 初始化节点
    rospy.init_node('listener_py', anonymous=True)
    
    # 订阅"chatter"话题
    rospy.Subscriber('chatter', String, callback)
    
    rospy.loginfo("订阅者节点已启动，等待消息...")
    
    # 进入循环，等待回调
    rospy.spin()

if __name__ == '__main__':
    listener()

