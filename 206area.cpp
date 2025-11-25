#include <iostream>
using namespace std;

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b; 
        a = temp;  
    }
    return a;
}

int main() {
    int a, b;
    cout << "请输入两个正整数a和b：";
    cin >> a >> b;

    int gcd_result = gcd(a, b);
    int lcm_result = (a * b) / gcd_result; 
    cout << "最大公约数（GCD）：" << gcd_result << endl;
    cout << "最小公倍数（LCM）：" << lcm_result << endl;

    return 0;
}
