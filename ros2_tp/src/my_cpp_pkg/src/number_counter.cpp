#include "rclcpp/rclcpp.hpp"
#include "example_interfaces/msg/int64.hpp"
#include "example_interfaces/srv/set_bool.hpp"

using namespace std::chrono_literals;

using std::placeholders::_1;
using std::placeholders::_2;

class NumberCounter : public rclcpp::Node {
public:
    NumberCounter() : Node("number_counter"), counter_(0) {
        // Publisher sur /number_count
        publisher_ = this->create_publisher<example_interfaces::msg::Int64>("/number_count", 10);
        
        // Subscriber sur /number
        subscriber_ = this->create_subscription<example_interfaces::msg::Int64>(
            "/number", 10, std::bind(&NumberCounter::callback_number, this, std::placeholders::_1));
        
        // service 
        service_ = this->create_service<example_interfaces::srv::SetBool>(
            "/reset_counter",
            std::bind(&NumberCounter::callback_reset_counter, this, std::placeholders::_1, std::placeholders::_2));
            RCLCPP_INFO(this->get_logger(), "Service /reset_counter pret.");
            
    }

private:
    void callback_number(const example_interfaces::msg::Int64::SharedPtr msg) {
        // On ajoute le nombre reçu au compteur
        counter_ += msg->data;
        
        // On publie le nouveau compteur
        auto new_msg = example_interfaces::msg::Int64();
        new_msg.data = counter_;
        publisher_->publish(new_msg);
        
        RCLCPP_INFO(this->get_logger(), "Reçu : %ld, Compteur : %ld", msg->data, counter_);
    }

    void callback_reset_counter(
        const example_interfaces::srv::SetBool::Request::SharedPtr request,
        example_interfaces::srv::SetBool::Response::SharedPtr response)
    {
        if (request->data) {
            counter_ = 0;
            response->success = true;
            response->message = "Compteur réinitialisé à zéro.";
            RCLCPP_INFO(this->get_logger(), "Compteur réinitialisé à zéro.");
        } else {
            response->success = false;
            response->message = "Réinitialisation non effectuée.";
            RCLCPP_INFO(this->get_logger(), "Réinitialisation non effectuée.");
        }
    }

    int64_t counter_;
    rclcpp::Publisher<example_interfaces::msg::Int64>::SharedPtr publisher_;
    rclcpp::Subscription<example_interfaces::msg::Int64>::SharedPtr subscriber_;

    rclcpp::Service<example_interfaces::srv::SetBool>::SharedPtr service_;
};

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    auto node = std::make_shared<NumberCounter>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}