#include <opencv2/opencv.hpp>
#include <iostream>
#include <locale>
#include <codecvt>
 
int main() 
{
 
    // 读取图像
    cv::Mat image = cv::imread("E:/CodeHub/OpenCV-CPP/Display-a-picture/222.jpg");
    if (image.empty()) {
        std::cerr << "can`t read image" << std::endl;
            // 等待用户按键
        cv::waitKey(0);
            getchar(); // 等待用户输入，防止程序立即退出
        return -1;
    }
    std::cout << "read image success" << std::endl;
 
    // 显示图像
    cv::imshow(u8"原图", image);
 
    // 转换为灰度图
    cv::Mat gray;
    cv::cvtColor(image, gray, cv::COLOR_BGR2GRAY);
    // 显示灰度图
    cv::imshow(u8"灰度图", gray);
 
    // 等待用户按键
    cv::waitKey(0);
 
    // 关闭所有窗口
    cv::destroyAllWindows();
    
    getchar(); // 等待用户输入，防止程序立即退出
    return 0;
}