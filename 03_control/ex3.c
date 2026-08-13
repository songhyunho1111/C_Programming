#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main(void){
    // int n;

    // int sum = 0;
    // int i =1;

    // printf("숫자 입력 => ");
    // scanf("%d", &n);

    // while (i <= n) {
    //     sum += i;
    //     i++;
    // }

    // printf("%d", sum);
    // char c;
    // printf("문자열 입력 => ");
    // scanf(" %c", &c);

    // int lower = 0, upper = 0, num = 0;
    // while(c != '\n') {
    //     if('a' <= c && c <= 'z') {
    //         lower += 1;
    //     } else if('A' <= c && c <= 'Z') {
    //         upper += 1;
    //     } else if('0' <= c && c <= '9') {
    //         num += 1;
    //     }
    //     scanf("%c", &c);
    // }

    // printf("lower: %d upper: %d num: %d", lower, upper, num);

    // int chicken = 0, pizza = 0, dduk = 0;
    // printf("1. 치킨\n2. 피자\n3. 떡볶이\n");
    // int menu = 0;
    // while(menu != 9) {
    //     scanf("%d", &menu);
    //     switch(menu) {
    //         case 1:
    //             chicken++;
    //             break;
    //         case 2:
    //             pizza++;
    //             break;
    //         case 3:
    //             dduk++;
    //             break;
    //         default:
    //             printf("없는 메뉴입니다.\n");
    //             break;
    //     }
    // }

    // printf("치킨: %d, 피자: %d, 떡볶이: %d\n", chicken, pizza, dduk);

    srand(time(NULL));
    int answer = rand() % 100 + 1;
    int guess = 0;
    int wrong = 0;
    while(guess != answer){
        scanf("%d", &guess);
        if (guess < answer)
            printf("Up\n");
        else if (guess > answer)
            printf("Down\n");
        else
            printf("Answer!!");
        if(wrong > 4 && guess != answer) {
            printf("다음 기회에..");
            break;
            
        }
        wrong++;
        
        
    } 
    // for(int i = 1; i <= n; i++){
    //     sum += i;
    // }

}