#include <iostream>
using namespace std;

// 基类：图像工具基类
class ImageTool {
public:
    // 虚函数，为多态做准备
    virtual void showInfo() {
        cout << "这是通用图像工具基类" << endl;
    }
};

class GrayTool : public ImageTool {
private:
    // 封装
    int width;
    int height;
public:
    // 构造函数
    GrayTool(int w, int h) : width(w), height(h) {}

    // 实现多态
    void showInfo() override {
        cout << "灰度转换工具，图片尺寸：" << width << " × " << height << endl;
    }

    void runGray() {
        cout << "执行图像转灰度操作\n";
    }
};

int main() {
    ImageTool *p = new GrayTool(640, 480);
    p->showInfo();   // 多态：调用子类重写的函数
    GrayTool img(640,480);
    img.runGray();
    delete p;
    return 0;
}
