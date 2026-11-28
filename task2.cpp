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
    Mat gray;
    cvtColor(img, gray, COLOR_BGR2GRAY);
    imwrite("../LOGO/task2_gray.png", gray);
    return 0;
}