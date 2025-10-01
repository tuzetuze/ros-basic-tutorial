/**
 * ROS C++ 客户端节点示例
 * 调用两数相加的服务
 */

#include "ros/ros.h"
#include "basic_ros_tutorial/AddTwoInts.h"
#include <cstdlib>

int main(int argc, char **argv)
{
  // 初始化ROS节点
  ros::init(argc, argv, "add_two_ints_client");
  
  // 检查命令行参数
  if (argc != 3)
  {
    ROS_INFO("用法: add_two_ints_client X Y");
    return 1;
  }

  ros::NodeHandle n;
  
  // 创建服务客户端
  ros::ServiceClient client = n.serviceClient<basic_ros_tutorial::AddTwoInts>("add_two_ints");
  
  // 创建服务请求
  basic_ros_tutorial::AddTwoInts srv;
  srv.request.a = atoll(argv[1]);
  srv.request.b = atoll(argv[2]);
  
  // 调用服务
  if (client.call(srv))
  {
    ROS_INFO("结果: %ld + %ld = %ld", 
             (long int)srv.request.a, 
             (long int)srv.request.b, 
             (long int)srv.response.sum);
  }
  else
  {
    ROS_ERROR("调用服务失败");
    return 1;
  }

  return 0;
}

