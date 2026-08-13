#include <stdio.h>
#include <math.h>

int main(void){

    int score = 100;
    char grade;


    switch(score / 10){
        case 10:
            printf("A등급");
            break;

        case 9:
            printf("B등급");
            break;
        case 8:
            printf("C등급");
            break;
        case 7:
            printf("D등급");
            break;
        default:
            printf("F등급");
            break;
    }

    printf("\n");

    char op;
    int op1, op2, result;

    printf("연산식 입력(2 + 3) => ");
    scanf("%d %c %d", &op1, &op, &op2);


    switch(op){
        case '+':
            result = op1 + op2;
            break;
        case '-':
            result = op1 - op2;
            break;
        case '*':
            result = op1 * op2;
            break;
        case '/':
            if(op2 == 0) {
                printf("0으로 나눌 수 없습니다.\n");
            }
            result = op1 / op2;
            break;
    }

    printf("%d %c %d = %d\n", op1, op, op2, result);



    int menu;

    printf("1. 라면\n");
    printf("2. 햄버거\n");
    printf("3. 두쫀쿠\n");
    printf("4. 김혜성\n");

    scanf("%d", &menu);

    switch(menu){
        case 1:
            printf("후루룹 쩌ㅃ쩝");
            break;
        case 2:
            printf("햄버거 선택하였습니다");
            break;
        case 3:
            printf("두쫀쿠를 선택하셨습니다.");
            break;
        case 4:
            printf("김혜성을 선택하셨습니다 야미");
            break;
    }
}