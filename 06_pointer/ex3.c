#include <stdio.h>
#include <stdlib.h>
#include <strings.h>

int main(int argc, char const *argv[])
{
    const int a = 10;
    char str[10] = "apple";
    str[0] = 'A';
    printf("%s\n", str);
    printf("%p %p %p", "Apple", "Apple", "Apple");

    char *sp = "apple";
    printf("%s\n", sp);
    printf("%c\n", sp[2]);

    sp++;
    printf("%s\n", sp);

    sp = "dimigo";
    for(int i = 0; i < 6; i++){
        printf("%s ", sp);
        sp++;
    }


    // 이중 포인터

    int a = 0;
    int *p = &a;
    int **pp = &p;


    printf("%d, %d, %d\n", a, *p, **pp);

    **pp = 20;


    char *str1 = "Hello";
    char *str2 = "World";

    swap(str1, str2);
    printf("%s, %s\n", str1, str2);

    
    char *ptr_arr[3] = {"apple", "banaana", "kiwi"};
    // char ptr_arr[3][10] = {"apple", "banana", "kiwi"};

    ptrArr(ptr_arr, 3);

    void *pv = NULL;
    int i = 10;
    pv = &i;

    int *pi = (int *)pv;


    int n = 5;

    int *arr = (int *)malloc(n * sizeof(int));

    if(arr == NULL) {
        printf("메모리 할당 실패");
        return 0;
    }

    memset(arr, 0, n * sizeof(int));
    // malloc(n);



    return 0;
}

void printArr(char **arr, int n){
    for (int i = 0; i < n; i++)
    {
        printf("%s", arr[i]);
    }
    
}

void swap(char **pa, char **pb) {
    char *tmp;
    tmp = *pa;
    *pa = *pb;
    *pb = tmp;
}