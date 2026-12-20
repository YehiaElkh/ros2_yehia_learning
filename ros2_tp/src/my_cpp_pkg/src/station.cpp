#include "rclcpp/rclcpp.hpp"
#include "example_interfaces/msg/string.hpp"

using namespace std::chrono_literals;

using namespace std::placeholders;

class StationNode : public rclcpp::Node{
    public:
        StationNode() : Node("station"), robot_name_("station 1"){
            publisher_ = this->create_publisher<example_interfaces::msg::String>("robot_info", 10);
            timer_ = this->create_wall_timer(0.5s, std::bind(&StationNode::publishNews, this));
            RCLCPP_INFO(this->get_logger(), "Station node has been started");
        }
    private:
        void publishNews(){
            auto message = example_interfaces::msg::String();
            RCLCPP_INFO(this->get_logger(), "Publishing: '%s'", message.data.c_str());
            publisher_->publish(message);
        }
        rclcpp::Publisher<example_interfaces::msg::String>::SharedPtr publisher_;
        rclcpp::TimerBase::SharedPtr timer_;
        std::string robot_name_;
};
int main(int argc, char * argv[]){
    rclcpp::init(argc, argv);
    auto node = std::make_shared<StationNode>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}