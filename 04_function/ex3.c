#include <stdio.h>

int gcd(int a, int b) { return b == 0 ? a : gcd(b, a % b); }
int fac(int a) { return a == 1 ? 1 : a * fac(a-1);  }
int fib(int a) { return a <= 1 ? a : fib(a-1) + fib(a-2); }

int gcd2(int a, int b){
    while (b != 0)
    {
        return gcd(b, a % b);
    }
    return a;
    
}

int main(int argc, char const *argv[])
{
    printf("%d\n", gcd2(523*2, 523));
    // printf("%d\n", fac(5));
    // printf("%d\n", fib(5));
    
    return 0;
}




// int fibo(int n){
//     int first = 0, second = 1, next;
//     for (int i = 0; i < n; i++) {
//         if (i <= 1) {
//             next = i;
//         } else {
//             next = first + second;
//             first = second;
//             second = next;
//         }
//     }

//     return next;

// }