/**
 * ROS C++ 订阅者节点示例
 * 该节点订阅 "chatter" 话题并打印接收到的消息
 */

#include "ros/ros.h"
#include "std_msgs/String.h"

/**
 * 消息回调函数
 * 当收到chatter话题的消息时被调用
 */
void chatterCallback(const std_msgs::String::ConstPtr& msg)
{
  ROS_INFO("我收到了: [%s]", msg->data.c_str());
}

int main(int argc, char **argv)
{
  // 初始化ROS节点
  ros::init(argc, argv, "listener");

  // 创建节点句柄
  ros::NodeHandle n;

  // 订阅"chatter"话题，队列大小为1000
  // 当有新消息时调用chatterCallback函数
  ros::Subscriber sub = n.subscribe("chatter", 1000, chatterCallback);

  ROS_INFO("订阅者节点已启动，等待消息...");

  // 进入循环，等待回调函数被调用
  ros::spin();

  return 0;
}

