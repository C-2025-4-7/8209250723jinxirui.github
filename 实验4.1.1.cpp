#include <iostream>
#include <set>
using namespace std;

int main() {
    set<int> distinctNumbers;
    int num;

    cout << "Enter ten numbers: ";
    for (int i = 0; i < 10; i++) {
        cin >> num;
        distinctNumbers.insert(num);
    }

    cout << "The distinct numbers are: ";
    for (auto it = distinctNumbers.begin(); it != distinctNumbers.end(); it++) {
        cout << *it << " ";
    }
    cout << endl;

    return 0;
}
