#include <iostream>
using namespace std;


class Box {
private:
    double length;
    double width; 
    double height;  

public:

    void input() {
        cout << "请输入长方柱的长、宽、高（用空格分隔）：";
        cin >> length >> width >> height;
    }


    double getVolume() {
        return length * width * height;
    }


    void displayVolume(int index) {
        cout << "第" << index << "个长方柱的体积：" << getVolume() << endl;
    }
};

int main() {
    Box box1, box2, box3;  

    cout << "=== 输入第一个长方柱 ===" << endl;
    box1.input();
    cout << "=== 输入第二个长方柱 ===" << endl;
    box2.input();
    cout << "=== 输入第三个长方柱 ===" << endl;
    box3.input();

    cout << "\n=== 体积计算结果 ===" << endl;
    box1.displayVolume(1);
    box2.displayVolume(2);
    box3.displayVolume(3);

    return 0;
}
