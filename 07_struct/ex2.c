#include <stdio.h>
#include <string.h>

typedef int INT;
typedef INT INT2;

typedef struct Student {
        int number;
    char name[20];
    // int score;

    int score;
} Student;


// Node
typedef struct Node {
    int data;
    struct Node *node;

};

void print_student(Student *p, int n);
int main(int argc, char const *argv[])
{
    Student s1 = {1, "뽀로로", 20};
    Student *p = &s1;


    // 간접 멤버 참조 연산자

    Student arr[4] = {
        {1, "뽀로로", 100},
        {2, "크롱", 100},
        {3, "루피", 100},
        {4, "포비", 100},
    };
    // printf("[%d] %s %.1f\n", p->name);
    print_student(arr, 3);


}


void print_student(Student *p, int n) {
    for(int i = 0; i < n; i++) {
        // printf("[%d] %s %.1f\n", (*(p + i)).number, (p+i)->name, p+i+24);
        printf("[%d] %s %.1f\n", p->number, p->name, p->score);
    }
}