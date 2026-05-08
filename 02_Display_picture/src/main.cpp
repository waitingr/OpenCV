#include <opencv2/opencv.hpp>
#include <iostream>
#include <locale>
#include <codecvt>
 
int main() 
{
 
    // 读取图像
    cv::Mat image = cv::imread("222.jpg");
    if (image.empty()) {
        std::cerr << "can`t read image" << std::endl;
            // 等待用户按键
        cv::waitKey(0);
            getchar(); // 等待用户输入，防止程序立即退出
        return -1;
    }
    std::cout << "read image success" << std::endl;
 
    // 创建可调整大小的窗口
    cv::namedWindow(u8"原图", cv::WINDOW_AUTOSIZE | cv::WINDOW_NORMAL);
    cv::namedWindow(u8"灰度图", cv::WINDOW_AUTOSIZE | cv::WINDOW_NORMAL);
    
    // 如果图像过大，进行缩放显示
    cv::Mat displayImage = image.clone();
    if (displayImage.cols > 1200 || displayImage.rows > 900) {
        double scale = std::min(1200.0 / displayImage.cols, 900.0 / displayImage.rows);
        cv::resize(displayImage, displayImage, cv::Size(), scale, scale);
    }
    
    // 显示图像
    cv::imshow(u8"原图", displayImage);
 
    // 转换为灰度图
    cv::Mat gray;
    cv::cvtColor(displayImage, gray, cv::COLOR_BGR2GRAY);
    // 显示灰度图
    cv::imshow(u8"灰度图", gray);
 
    // 等待用户按键
    cv::waitKey(0);
 
    // 关闭所有窗口
    cv::destroyAllWindows();
    
    getchar(); // 等待用户输入，防止程序立即退出
    return 0;
}