cmake_minimum_required(VERSION 3.0.2)
project(basic_ros_tutorial)

## 查找catkin和其他依赖包
find_package(catkin REQUIRED COMPONENTS
  roscpp
  rospy
  std_msgs
  message_generation
)

## 生成服务文件
add_service_files(
  FILES
  AddTwoInts.srv
)

## 生成消息
generate_messages(
  DEPENDENCIES
  std_msgs
)

## catkin配置
catkin_package(
  CATKIN_DEPENDS roscpp rospy std_msgs message_runtime
)

## 包含目录
include_directories(
  ${catkin_INCLUDE_DIRS}
)

## 编译C++发布者节点
add_executable(talker_cpp src/talker.cpp)
target_link_libraries(talker_cpp ${catkin_LIBRARIES})
add_dependencies(talker_cpp ${${PROJECT_NAME}_EXPORTED_TARGETS} ${catkin_EXPORTED_TARGETS})

## 编译C++订阅者节点
add_executable(listener_cpp src/listener.cpp)
target_link_libraries(listener_cpp ${catkin_LIBRARIES})
add_dependencies(listener_cpp ${${PROJECT_NAME}_EXPORTED_TARGETS} ${catkin_EXPORTED_TARGETS})

## 编译C++服务端节点
add_executable(add_two_ints_server src/add_two_ints_server.cpp)
target_link_libraries(add_two_ints_server ${catkin_LIBRARIES})
add_dependencies(add_two_ints_server ${${PROJECT_NAME}_EXPORTED_TARGETS} ${catkin_EXPORTED_TARGETS})

## 编译C++客户端节点
add_executable(add_two_ints_client src/add_two_ints_client.cpp)
target_link_libraries(add_two_ints_client ${catkin_LIBRARIES})
add_dependencies(add_two_ints_client ${${PROJECT_NAME}_EXPORTED_TARGETS} ${catkin_EXPORTED_TARGETS})

## 安装Python脚本
catkin_install_python(PROGRAMS
  scripts/talker.py
  scripts/listener.py
  scripts/add_two_ints_server.py
  scripts/add_two_ints_client.py
  DESTINATION ${CATKIN_PACKAGE_BIN_DESTINATION}
)

