#include <stdio.h>

int main(void){
    int a, b, c;


    // printf("%p %p %p", &a, &b, &c);



    // scanf("%d", &a);
    // printf("%d", a);

    // scanf("%d:%d:%d", &a, &b, &c);
    // printf("%d시 %d분 %d초",a,b,c);

    // int r = scanf("%d", &a);
    // printf("%d\n", r);

    // int t = 'A';

    // char ch;
    // scanf("%c", &ch);

    // printf("%c", ch);

    float height;
    double weight;
    char type;

    scanf("%f %lf %c", &height, &weight, &type);

    printf("키: %.1fcm\n몸무게:%.1lfkg\n혈액형:%c", height, weight, type);

    printf("%d", sizeof int);
    
}