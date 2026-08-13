#include <math.h>
#include <stdio.h>

int main(void){
    int a, b = 10;

    a=5,b=2;

    printf("%d + %d = %d\n",a,b,a+b);
    printf("%d - %d = %d\n",a,b,a-b);
    printf("%d * %d = %d\n",a,b,a*b);
    printf("%d / %d = %d\n",a,b,a/b);
    printf("%d %% %d = %d\n",a,b,a%b);



    double d = a;
    d = a + 3.5;
    printf("%.1f\n", d);

    printf("%d / %d = %.0f\n", a,b, ceil((double)a / b));


    char c1 = 20, c2 = 30;


    printf("%d %d", sizeof c1, sizeof c2);

    char c = c1 + c2;
    printf("%d\n", c);

}