#include <iostream>
#include <iomanip> 
using namespace std;

void bubbleSort(double arr[], int size) {
    bool changed; 
    do {
        changed = false; 
        for (int j = 0; j < size - 1; ++j) {
            if (arr[j] > arr[j + 1]) {  
                double temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                changed = true;  
            }
        }
    } while (changed); 
}

int main() {
    const int SIZE = 10; 
    double nums[SIZE]; 


    cout << "请输入10个双精度数字（用空格分隔）：" << endl;
    for (int i = 0; i < SIZE; ++i) {
        cin >> nums[i];
    }

    bubbleSort(nums, SIZE);

    cout << "\n排序后的数组（升序）：" << endl;
    cout << fixed << setprecision(2);  
    for (int i = 0; i < SIZE; ++i) {
        cout << nums[i] << " ";
    }
    cout << endl;

    return 0;
}
