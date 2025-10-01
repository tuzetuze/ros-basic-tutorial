/**
 * ROS C++ 服务端节点示例
 * 提供两数相加的服务
 */

#include "ros/ros.h"
#include "basic_ros_tutorial/AddTwoInts.h"

/**
 * 服务回调函数
 * 处理客户端的请求，计算两数之和
 */
bool add(basic_ros_tutorial::AddTwoInts::Request  &req,
         basic_ros_tutorial::AddTwoInts::Response &res)
{
  res.sum = req.a + req.b;
  ROS_INFO("请求: x=%ld, y=%ld", (long int)req.a, (long int)req.b);
  ROS_INFO("返回结果: sum=%ld", (long int)res.sum);
  return true;
}

int main(int argc, char **argv)
{
  // 初始化ROS节点
  ros::init(argc, argv, "add_two_ints_server");
  ros::NodeHandle n;

  // 创建服务
  ros::ServiceServer service = n.advertiseService("add_two_ints", add);
  
  ROS_INFO("准备好进行两数相加服务...");
  
  // 进入循环，等待服务请求
  ros::spin();

  return 0;
}

