#include <stdio.h>

struct Score {
    double kor, math, eng;
};

struct Student {
    int number;
    char name[20];
    // int score;

    struct Score score;
};


int main(int argc, char const *argv[])
{
    struct Student s1;
    struct Student s2 = { 2, "크롱", {100, 100, 100}};
    
    s1.number = 1;
    strcpy(s1.name, "뽀로로");
    // s1.score  = 88;

    // s1.score = {88, 75, 80};

    struct Student s3;
    s3 = s1;

    printf("[%d] %s %1.f\n", s1.number, s1.name, s1.score);
    printf("[%d] %s %1.f\n", s3.number, s3.name, s3.score);
    return 0;
}
