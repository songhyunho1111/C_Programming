#include <stdio.h>

int main(void){
    int a = 8, b = 10;

    printf("%d\n", a & b);
    printf("%d\n", a | b);

    printf("%d\n", a ^ b);
    printf("%d\n", ~a);


    printf("%d\n", a  & 1);

    a |= 1; // 특정 비트 켜기.
    


    // xor swap
    a ^= b;
    b ^= a;
    a ^= b;


    a = a + b; // a : 5
    b = a - b; // b : 2
    a = a - b; // a : 3



    a = a << 1;
    printf("%d\n", a);

    a = a << 1;
    printf("%d\n", a);

    char i = 65;
    printf("%d\n", i << i);




    int score = 85;

    printf("%c\n", (score >= 90 ? 'A' : score >= 80 ? 'B' : score >= 70 ? 'C' : score >= 60 ? 'D' : 'E'));
}