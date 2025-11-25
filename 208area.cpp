#include <iostream>
#include <cmath> 
using namespace std;

int main() {
    double a, x0, x1;
    const double eps = 1e-10; 

    cout << "请输入一个非负数 a：";
    cin >> a;

    if (a < 0) {
        cout << "错误：输入不能为负数！请重新输入非负数。" << endl;
        return 1; 
    }


    if (a == 0) {
        cout << "平方根为：0.0" << endl;
        return 0;
    }
    x0 = a;
    do {
        x1 = (x0 + a / x0) / 2; 
        if (fabs(x1 - x0) < eps) break;
        x0 = x1;
    } while (true);

    cout << "平方根为：" << x1 << endl;
    return 0;
}
