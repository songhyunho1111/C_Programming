#include <stdio.h>

int main(void){
    // for(int i = 1; i <= 9; i++){
    //     for(int j = 1; j <= 9; j++){
    //         printf("%d * %d = %d ",i,j,i*j);
    //     }
    //     printf("\n");
    // };


    // int num;
    // printf("숫자입력=> ");
    // scanf("%d", &num);
    // int sum = 0;
    // for(;num > 0; num /= 10){
    //     sum += num % 10;
    // }
    // printf("%d", sum);

    for(int i = 1; i <= 5; i++){
        for(int j = 0; j < 5-i; j++){
            printf(" ");
        }
        for(int j = 0; j < i; j++){
            printf("*");
        }
        printf("\n");
    }
}