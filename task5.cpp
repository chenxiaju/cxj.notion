#include <opencv2/opencv.hpp>
#include <vector>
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

    Mat kernel = getStructuringElement(MORPH_RECT, Size(3,3));
    Mat dilate_img;
    dilate(binary, dilate_img, kernel, Point(-1,-1), 2);

    vector<vector<Point>> contours;
    vector<Vec4i> hierarchy;
    findContours(dilate_img, contours, hierarchy, RETR_EXTERNAL, CHAIN_APPROX_SIMPLE);

    Mat draw_img = img.clone();
    drawContours(draw_img, contours, -1, Scalar(0,0,255), 2);

    imwrite("../LOGO/task5_contour.png", draw_img);
    return 0;
}