#include <iostream>
#include <iomanip> 
using namespace std;

int main() {
    double price = 0.8;
    int current = 2;
    int total_count = 0;
    int days = 0;
    int i = 0;
    int m;
    while
        (current <= 100) {
        total_count = current + i;
        i = total_count;
        m = current * 2;
        current = m;
        days++;
    }

    double total_cost = total_count * price;
    double avg_cost = total_cost / days;
    cout << "总购买天数：" << days << "天" << endl;
    cout << "总花费：" << total_cost << "元" << endl;
    cout << "日均花费：" << fixed << setprecision(1) << avg_cost << "元" << endl;

    return 0;
}
