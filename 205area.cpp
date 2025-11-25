#include <stdio.h>

int main() {
    int letters = 0, spaces = 0, digits = 0, others = 0;
    char c;

    printf("请输入一行字符：\n");
    while ((c = getchar()) != '\n') {  
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            letters++;  
        }
        else if (c == ' ') {
            spaces++;  
        }
        else if (c >= '0' && c <= '9') {
            digits++;  
        }
        else {
            others++;   
        }
    }

    printf("字母数：%d\n空格数：%d\n数字数：%d\n其他字符数：%d\n",
        letters, spaces, digits, others);
    return 0;
}
