#include <chrono>
#include <functional>
#include <memory>
#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/string.hpp"

using namespace std::chrono_literals;

class MyNode : public rclcpp::Node{
    public:
        MyNode() : Node("cpp_test"), counter_(0){
            RCLCPP_INFO(this->get_logger(), "C++ Node is running now : ");
            timer_ = this->create_wall_timer(
                1s,
                std::bind(&MyNode::timer_callback, this)
            );
        }
    private:
        void timer_callback(){
            RCLCPP_INFO(this->get_logger(), "Hello World ! '%d'", counter_++);
        }
        rclcpp::TimerBase::SharedPtr timer_;
        int counter_;
};
int main(int argc, char * argv[]){
  rclcpp::init(argc, argv);
  auto node = std::make_shared<MyNode>();

  rclcpp::spin(node);
  rclcpp::shutdown();
  return 0;
}