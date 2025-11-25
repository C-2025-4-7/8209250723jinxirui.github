#include <iostream>
using namespace std;

int main() {
    char c;
    cout << "ÇëÊäÈëÒ»¸ö×Ö·û: ";
    cin >> c; 

    if (c >= 'a' && c <= 'z') { 
        cout << (char)(c - 32) << endl;
    }
    else {
        cout << (char)(c) << endl;
    }

    return 0;
}
