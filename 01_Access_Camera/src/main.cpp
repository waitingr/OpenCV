#include <opencv2/opencv.hpp>
#include <iostream>

int main()
{
    // 1. 打开摄像头
    // 默认内置摄像头索引通常是 0
    cv::VideoCapture cap(0, cv::CAP_V4L2);

    // 设置分辨率为 1280x720 或 1920x1080
    cap.set(cv::CAP_PROP_FRAME_WIDTH, 1920);
    cap.set(cv::CAP_PROP_FRAME_HEIGHT, 1080);
    // 检查摄像头是否成功打开
    if (!cap.isOpened())
    {
        std::cerr << "错误：无法打开摄像头！" << std::endl;
        std::cerr << "请检查驱动或确认摄像头是否被其他程序占用。" << std::endl;
        return -1;
    }

    std::cout << "成功打开摄像头，按下 'q' 或 'Esc' 键退出预览。" << std::endl;

    cv::Mat frame;
    // 2. 循环读取帧

    // 在 while 循环之前添加
    cv::namedWindow("Arch Linux OpenCV Camera Test", cv::WINDOW_NORMAL);

    // 此时你还可以手动指定启动时的窗口大小
    cv::resizeWindow("Arch Linux OpenCV Camera Test", 1280, 720);
    while (true)
    {
        // 读取当前帧
        cap >> frame;

        // 如果帧为空则跳出
        if (frame.empty())
        {
            std::cerr << "错误：无法接收到画面。" << std::endl;
            break;
        }

        // 3. 显示画面
        cv::imshow("Arch Linux OpenCV Camera Test", frame);

        // 4. 等待键盘输入
        // waitKey(30) 表示等待 30 毫秒，足够保持流畅的视频刷新
        char key = (char)cv::waitKey(30);
        if (key == 'q' || key == 27)
        { // 'q' 键或 Esc 键退出
            break;
        }
    }

    // 5. 释放资源
    cap.release();
    cv::destroyAllWindows();

    return 0;
}