#include <math.h>
#include <stdio.h>
#include <time.h>
int is_prime1(int n){
    if (n < 2) return 0;
    for (int i = 0; i < n; i++)
    {
        if (n % i == 0) return 0;
    }
    return 1;
    
}

int is_prime2(int n){
    if (n < 2) return 0;
    for (int i = 0; i < n / 2; i++)
    {
        if (n % i == 0) return 0;
    }
    return 1;
    
}

int is_prime3(int n){
    if (n < 2) return 0;
    for (int i = 0; i < sqrt(n); i++)
    {
        if (n % i == 0) return 0;
    }
    return 1;
    
}
int main(int argc, char const *argv[])
{
    clock_t start, end;
    double result1, result2, result3;

    start = clock();

    int d = is_prime1(2147483647);
    end = clock();
    result1 = (double)(end - start) / CLOCKS_PER_SEC;
    printf("%lf\n", result1);

    start = clock();
    int s = is_prime2(2147483647);
    end = clock();
    result1 = (double)(end - start) / CLOCKS_PER_SEC;
    printf("%lf\n", result1);

    start = clock();
    int a = is_prime3(2147483647);
    end = clock();
    result1 = (double)(end - start) / CLOCKS_PER_SEC;
    printf("%lf\n", result1);
    return 0;
}
