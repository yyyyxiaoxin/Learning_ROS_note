#include "rclcpp/rclcpp.hpp"
#include <string>

class node_learn : public rclcpp::Node
{
private:
    std::string name_;
    int age_;

public:
    node_learn(const std::string &node_name):Node(node_name)
    {
        while(rclcpp::ok())
        {
            RCLCPP_INFO(this->get_logger(),"hello!");
            sleep(1);
        }
    };
   
    // ~node_learn();
};


int main(int argc, char **argv)
{
    rclcpp::init(argc, argv); // 必须传入启动参数
    auto node = std::make_shared<node_learn>("cpp_node");
    rclcpp::spin(node);
    rclcpp::shutdown(); // 配套的节点关闭接口
    return 0;
}
// class HelloNode:public rclcpp::Node
// {
//     private:
//     std::string name_;
//     int age_;

//     public:
//     HelloNode(con)

// }