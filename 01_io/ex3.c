#include <stdio.h>


int main(){
    printf("%10.2f\n", 3.14);
    printf("%.3f\n", 3.141592); // 반올림임



    printf("%10s\n", "apple");
    printf("%-10s\n", "apple");
    printf("|%10s|\n", "가나다"); // 한글 하나 = 3bytes


    int kor = 100, math = 95, eng = 90;

    int tot = kor + math + eng;
    float avg = tot / 3.0;

    printf("%10s %10s %10s %10s %10s\n", "Kor", "Math", "Eng", "Tot", "Avg");
    printf("%10d %10d %10d %10d %10.2f", kor, math, eng, (int)tot, avg);


    printf("%05d", 123);
}