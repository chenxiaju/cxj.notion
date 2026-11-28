#include <opencv2/opencv.hpp>
#include <iostream>
#include <vector>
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
    vector<Mat> chs;
    split(img, chs);
    Mat R = chs[2];
    imwrite("../LOGO/task4_R.png", R);
    return 0;
}