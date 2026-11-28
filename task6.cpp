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
    Point2f center(img.cols/2.0, img.rows/2.0);
    Mat M = getRotationMatrix2D(center, 30, 1.0);
    Mat rot;
    warpAffine(img, rot, M, img.size());
    imwrite("../LOGO/task6_rot.png", rot);
    return 0;
}