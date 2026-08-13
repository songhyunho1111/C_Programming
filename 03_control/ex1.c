#include <stdio.h>
#include <math.h>

int main(void){
    int num = 3;


    if(num & 1 == 1){
        printf("짝");


    }

    printf("\n");


    int a = 10, b = 20;

    if(a > b){
        printf("%d", a);
    } else if(b > a) {
        printf("%d", b);
    } else {
        printf("같은 값");
    }
    printf("\n");


    int score = 90;

    char grade;


    if(score >= 90) grade = 'A';
    else if(score >= 80) grade = 'B';
    else if(score >= 70) grade = 'C';
    else if(score >= 60) grade = 'D';
    else grade = 'F';

    printf("%d점 %c 등급", score, grade);

}