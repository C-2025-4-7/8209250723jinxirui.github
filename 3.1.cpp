#include <iostream>
using namespace std;
void gcd_lcm(int a, int b, int& gcd_result, int& lcm_result) {
    int temp_a = a, temp_b = b;
    while (temp_b != 0) {
        int temp = temp_b;
        temp_b = temp_a % temp_b;
        temp_a = temp;
    }
    gcd_result = temp_a;
    lcm_result = (a / gcd_result) * b;
}

int main() {
    int m, n;
    cout << "请输入两个自然数m和n：";
    cin >> m >> n;

    int gcd_val, lcm_val;
    gcd_lcm(m, n, gcd_val, lcm_val);

    cout << "最大公约数是：" << gcd_val << endl;
    cout << "最小公倍数是：" << lcm_val << endl;

    return 0;
}
