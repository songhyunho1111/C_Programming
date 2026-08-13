#include <stdio.h>

int main(void){
    int a = 1, b = 2;

    printf("%d\n", a < b);
    printf("%d\n", a > b);
    printf("%d\n", a >= b);
    printf("%d\n", a <= b);
    printf("%d\n", a != b);
    printf("%d\n", a == b);


    int score = 70;
    printf("%s\n", score >= 60 ? "Pass" : "Fail");

    a = 0, b=  1;
    printf("%d\n", !a);//1
    printf("%d\n", a && b);//0
    printf("%d\n", a || b);//1



    // % 4 == 0 ** && % 100 != 0
    // % 400 == 0


    int year = 2025;

    // if((year % 4 == 0 && year % 100 != 0) || year % 400 == 0){
    if(year % 4 != 0 || (year % 100 == 0 && year % 400 != 0)){
        printf("평년.\n");
    } else {
        printf("윤년.\n");
    }


    a = 0;
    // a = 10 / 0;

    a = 1, b = 2;
    if(a || b++ > 5){
        printf("Run");
    }


    int a = 8, b = 10;
    

    

}