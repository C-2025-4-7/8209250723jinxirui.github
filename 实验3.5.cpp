#include <iostream>
using namespace std;

int calculate_peach(int day) {
    if (day == 10) {
        return 1;
    }
    return (calculate_peach(day + 1) + 1) * 2;
}

int main() {
    int first_day_peach = calculate_peach(1);
    cout << "第一天猴子共摘了 " << first_day_peach << " 个桃子。" << endl;
    return 0;
}
