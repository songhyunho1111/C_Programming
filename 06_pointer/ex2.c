#include <stdio.h>

void printArr(int *p, int size);
void printArr2(int (*arr)[3], int ii, int jj);
int main(int argc, char const *argv[])
{
    int a[3] = {1, 2, 3};

    printf("%p %p %p\n", a, a+1, a+2);
    printf("%p %p %p\n", &a[0], &a[1], &a[2]);


    printf("%d %d %d\n", *a, *(a+1), *(a+2));
    printf("%d %d %d\n", a[0], a[1], a[2]);
    printf("%d %d %d\n", 0[a], 1[a], 2[a]);



    int *p = a;

    printf("%d, %d", a[-1], p[-1]);

    printArr(a, 3);

    int b[2][3] = {1,2,3,4,5,6};
    printArr2(b, 2, 3);

    return 0;
}

void printArr(int *p, int size) {
    for (int i = 0; i < size; i++)
    {
        printf("%d\n", p[i]);
    }
    
}

void printArr2(int (*arr)[3], int ii, int jj){
    for (int i = 0; i < ii; i++)
    {
        for (int j = 0; j < jj; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
        
    }
    
}