#include <opencv2/opencv.hpp>
#include <iostream>
using namespace cv;
using namespace std;

int main()
{
    Mat img = imread("../LOGO/test.png");
    if (img.empty())
    {
        cerr << "read fail" << endl;
        return -1;
    }
    Mat gray, binary;
    cvtColor(img, gray, COLOR_BGR2GRAY);
    threshold(gray, binary, 240, 255, THRESH_BINARY_INV);

    Mat black_bg = Mat::zeros(img.size(), img.type());
    img.copyTo(black_bg, binary);

    imwrite("../LOGO/task3_blackbg.png", black_bg);
    return 0;
}