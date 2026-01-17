#include <iostream>
using namespace std;


void sortArray(int* arr, int n) {
    for (int i = 0; i < n - 1; ++i) {  
        for (int j = 0; j < n - i - 1; ++j) {  
            if (arr[j] > arr[j + 1]) { 
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n;
    cout << "请输入数组元素个数：";
    cin >> n;

    int* arr = new int[n]; 
    if (arr == nullptr) {  
        cout << "内存分配失败！" << endl;
        return 1;
    }

    cout << "请输入" << n << "个整数：";
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    sortArray(arr, n);


    cout << "排序后的数组（指针方式输出）：";
    int* p = arr; 
    for (int i = 0; i < n; ++i) {
        cout << *p << " ";  
        p++;  
    }
    cout << endl;


    delete[] arr;  
    arr = nullptr; 

    return 0;
}
