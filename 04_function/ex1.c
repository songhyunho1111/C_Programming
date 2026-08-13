#include <stdio.h>
#include "myheader.h"
#include <ctype.h>
// int 

int is_alpha(char c) {
    return (('A' <= c && c <= 'Z') || ('a' <= c && c <= 'z'));
}

int is_number(char c) {
    return ('0' <= c && c <= '9');
}


int main(int argc, char const *argv[])
{
    printf("%d\n", add(5, 2));
    printf("%d\n", sub(5, 2));
    printf("%d\n", mul(5, 2));
    printf("%d\n", div(5, 2));


    char c;
    printf("문자 입력 => ");
    scanf("%c", &c);

    if (isalpha(c)) printf("알파벳");
    else if (isdigit(c)) printf("숫자");
    else printf("기타");
    return 0;
}


int add(int a, int b) {
    return a + b;
}
int sub(int a, int b) {
    return a - b;
}
int mul(int a, int b) {
    return a * b;
}
int div(int a, int b) {
    return a / b;
}