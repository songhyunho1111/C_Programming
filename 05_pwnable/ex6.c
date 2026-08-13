#include <stdio.h>
#include <string.h>

void bubble_sort2(char name[][20], int n);
void print_sort2(char name[][20], int n);

int main(int argc, char const *argv[])
{
    // char fruits[3][7] = {"apple", "banana", "kiwi"};

    // for(int i = 0; i < 3; i++) {
    //     printf("%s ", fruits[i]);
    // }

    // char menu[4][100];

    // printf("오늘의 메뉴 입력\n");

    // for(int i = 0; i < 4; i++) {
    //     fgets(menu[i], sizeof(menu[i]), stdin);
    //     menu[i][strcspn(menu[i], "\n")] = '\x00';

    // }


    // for(int i = 0; i < 4; i++) {
    //     puts(menu[i]);
    // }

    // char menu2[5][4][100];

    // int num[5] = {5,4,1,3,2};
















    char name[4][20] = {"홍길동", "홍길서", "홍길남", "홍길북"};

    bubble_sort2(name, 4);
    print_sort2(name, 4);


    return 0;
}

void bubble_sort2(char name[][20], int n) {
    char temp[20];

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (strcmp(name[j], name[j + 1]) > 0) {
                strcpy(temp, name[j]);
                strcpy(name[j], name[j + 1]);
                strcpy(name[j + 1], temp);
            }
        }
    }
}

void print_sort2(char name[][20], int n) {
    for(int i = 0; i < n; i++) {
        puts(name[i]);
    }
}

void bubble_sort(int num[], int n) {
    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-1-i; j++) {
            if(num[j] > num[j+1]) {
                int temp = num[j];
                num[j] = num[j+1];
                num[j+1]=temp;
            }
        }
    }
}