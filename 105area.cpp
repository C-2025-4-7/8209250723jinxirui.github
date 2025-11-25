#include <iostream>
#include <iomanip> 

using namespace std;

int main() {
    double fahrenheit, celsius;
    cout << "请输入华氏温度: ";
    cin >> fahrenheit;
    celsius = (fahrenheit - 32) * 5.0 / 9.0;
    cout << "摄氏温度为: " << fixed << setprecision(2) << celsius << "°C" << endl;

    return 0;
}