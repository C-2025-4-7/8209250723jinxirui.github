#include <iostream>
#include <cstring> 
using namespace std;


int parseHex(const char* const hexString) {
    int result = 0;
    const char* p = hexString;  

    while (*p != '\0') {  
        char c = *p;
        int value;

        if (c >= '0' && c <= '9') {
            value = c - '0';
        }
        else if (c >= 'A' && c <= 'F') {
            value = 10 + (c - 'A'); 
        }
        else if (c >= 'a' && c <= 'f') {
            value = 10 + (c - 'a'); 
        }
        else {
         
            return 0;
        }

        result = result * 16 + value; 
        p++;  
    }

    return result;
}

int main() {
    char hexInput[100]; 
    cout << "请输入16进制字符串（支持0-9、A-F、a-f）：";
    cin >> hexInput; 

    int decimalResult = parseHex(hexInput);
    cout << "转换后的10进制数为：" << decimalResult << endl;

    return 0;
}
