/**
 * ROS C++ 发布者节点示例
 * 该节点持续发布字符串消息到 "chatter" 话题
 */

#include "ros/ros.h"
#include "std_msgs/String.h"
#include <sstream>

int main(int argc, char **argv)
{
  // 初始化ROS节点
  ros::init(argc, argv, "talker");

  // 创建节点句柄
  ros::NodeHandle n;

  // 创建发布者，发布到"chatter"话题，队列大小为1000
  ros::Publisher chatter_pub = n.advertise<std_msgs::String>("chatter", 1000);

  // 设置循环频率为10Hz
  ros::Rate loop_rate(10);

  int count = 0;
  while (ros::ok())
  {
    // 创建消息对象
    std_msgs::String msg;

    std::stringstream ss;
    ss << "Hello ROS! 消息编号: " << count;
    msg.data = ss.str();

    // 打印发送的消息
    ROS_INFO("%s", msg.data.c_str());

    // 发布消息
    chatter_pub.publish(msg);

    // 处理回调
    ros::spinOnce();

    // 按照循环频率休眠
    loop_rate.sleep();
    ++count;
  }

  return 0;
}

