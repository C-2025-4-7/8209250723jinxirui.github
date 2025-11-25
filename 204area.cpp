#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    char op;
    cout << "ÇëÊäÈëÔËËãÊ½£º";
    cin >> num1 >> op >> num2;
    switch (op) {
    case '+':
        cout << num1 << " + " << num2 << " = " << num1 + num2 << endl;
        break;
    case '-':
        cout << num1 << " - " << num2 << " = " << num1 - num2 << endl;
        break;
    case '*':
        cout << num1 << " * " << num2 << " = " << num1 * num2 << endl;
        break;
    case '/':
        if (num2 == 0) {
            cout << "´íÎó" << endl;
        }
        else {
            cout << num1 << " / " << num2 << " = " << num1 / num2 << endl;
        }
        break;
    case '%':
        if (num2 == 0) {
            cout << "´íÎó" << endl;
        }
        else if (num1 != (int)num1 || num2 != (int)num2) {
            cout << "´íÎó "<< endl;
        }
        else {
            cout << (int)num1 << " % " << (int)num2 << " = " << (int)num1 % (int)num2 << endl;
        }
        break;
    default:
        cout << "´íÎó,ÎÞ´ËÔËËã·û" << endl;
    }

    return 0;
}
