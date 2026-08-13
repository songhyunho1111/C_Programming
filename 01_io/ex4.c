#include <stdio.h>
#include <limits.h>
#include <float.h>
#include <stdbool.h>

int main(){

    printf("%d ~ %d\n", SHRT_MIN, SHRT_MAX);
    printf("%d ~ %d\n", USHRT_MAX, USHRT_MAX);


    printf("%llu\n", ULLONG_MAX);

    float a;
    double b;
    long double ld;

    printf("%d %d %d", sizeof(a), sizeof(b), sizeof(ld));

    printf("%e %e\n", -FLT_MAX, FLT_MAX);


    //유효자리수
    printf("%d %d %d\n", FLT_DIG, DBL_DIG, LDBL_DIG);

    float f2 = 123456789.0;
    printf("%.0f\n", f2);

    float sum = 0;
    for(int i = 0; i < 10; i++){
        sum += 0.1f;
    }
    printf("%.10f\n", sum);
    printf("%.10f\n", 0.1f);


    printf("%d\n", sizeof(char));
    printf("%d ~ %d\n", CHAR_MIN, CHAR_MAX);

    printf("%d\n", 10 < 20);
    printf("%d\n", 10 > 20);

    printf("%d\n", true);

    char c = CHAR_MAX;
    c += 1;
    printf("%d", c);


}


