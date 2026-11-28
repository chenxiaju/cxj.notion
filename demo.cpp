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
/*这是找到的笔记
1. 类和对象基础定义
 
- 类（Class）：是模板、蓝图，抽象描述一类事物共有的属性（数据）和方法（行为/函数），本身不占用实例数据空间。

- 对象（实例 Instance）：是根据类创建出来的实体，拥有类定义的属性，可以调用类的方法。一个类可以实例化出多个不同对象。
 
2. 三大特性：封装、继承、多态
 
1. 封装：把属性和相关方法打包到类内部；控制访问权限（私有/公有），只对外暴露必要接口，隐藏内部实现细节，减少外部误修改。

- C++： public  公有、 private  私有、 protected  保护；

- Python：约定单下划线  _x  为内部变量（不是强制私有）。

2. 继承：一个类（子类/派生类）可以复用另一个类（父类/基类）的属性与方法，实现代码复用，也可以重写父类函数扩展功能。

3. 多态：同一个接口，传入不同类型对象，表现不一样的行为。核心：父类引用指向子类对象、函数重写。
 
3. 应用范围
 
在工程、视觉项目里大量使用：图像类、相机类、检测器类、机器人控制类。比如  Camera  类封装打开相机、读帧、释放资源； Detector  封装模型加载、推理，结构清晰、方便维护。
 
4. 语法简述
 
- C++： class 类名 { 成员变量; 成员函数; }; ，构造函数负责初始化对象，析构函数释放资源；

- Python： class 类名: ， __init__  是构造方法，用来初始化实例属性。
*/