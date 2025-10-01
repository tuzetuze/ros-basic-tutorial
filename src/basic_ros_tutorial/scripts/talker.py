#!/usr/bin/env python3
# -*- coding: utf-8 -*-

"""
ROS Python 发布者节点示例
该节点持续发布字符串消息到 "chatter" 话题
"""

import rospy
from std_msgs.msg import String

def talker():
    # 创建发布者，发布到"chatter"话题
    pub = rospy.Publisher('chatter', String, queue_size=10)
    
    # 初始化节点
    rospy.init_node('talker_py', anonymous=True)
    
    # 设置循环频率为10Hz
    rate = rospy.Rate(10)
    
    count = 0
    while not rospy.is_shutdown():
        # 创建消息
        hello_str = f"Hello ROS from Python! 消息编号: {count}"
        
        # 打印信息
        rospy.loginfo(hello_str)
        
        # 发布消息
        pub.publish(hello_str)
        
        # 按照设定频率休眠
        rate.sleep()
        count += 1

if __name__ == '__main__':
    try:
        talker()
    except rospy.ROSInterruptException:
        pass

