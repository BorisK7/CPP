#include <opencv2/opencv.hpp>
#include <iostream>

int main() {
    std::cout << "OpenCV version: " << CV_VERSION << std::endl;
    
    // Простая проверка - создадим пустое изображение
    cv::Mat image(100, 100, CV_8UC3, cv::Scalar(0, 255, 0));
    std::cout << "Image created: " << image.cols << "x" << image.rows << std::endl;
    
    std::cout << "OpenCV is working correctly!" << std::endl;
    return 0;
}