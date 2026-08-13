#include <stdio.h>

int *func();

int main(int argc, char const *argv[])
{
    // char c = 'A';
    // int i = 10;
    // double d = 3.14;

    // printf("%p, %d\n", &c, sizeof(&c));
    // printf("%p, %d\n", &i, sizeof(&i));
    // printf("%p, %d\n", &d, sizeof(&d));


    // char *pc = &c;
    // int *pi = &i;
    // double *pd = &d;

    // printf("%c, %c", c, *pc);
    // printf("%d, %d", i, *pi);
    // printf("%f, %f", d, *pd);


    // *pi = 20;

    // printf("%d", *pi);

    // (*pi)++;
    // printf("%d, %d\n", i, pi);

    // int a = 2, b = 3;
    // swap(&a, &b);
    // printf("%d, %d", a, b);

    // int i = 0;
    // int arr[10];
    // int *pi = arr;
    // printf("%p\n", &i);
    // printf("%p\n", &i+1);
    // printf("%p\n", &i+2);

    // printf("%p\n", pi);
    // printf("%p\n", pi+1);
    // printf("%p\n", pi+2);

    // int *addr = func();

    // printf("%d\n", *addr);
    
    // int 

    int num = 10;
    int *iptr = &num;

    char *cptr = (char *)iptr;
    printf("%p, %p\n", cptr, cptr+1);
    printf("%d %d %d %d", *cptr, *(cptr+1),*(cptr+2),*(cptr+3));

    return 0;
}

int* func() {
    static int a = 10;
    return &a;
}


int swap(int *pa, int *pb){
    int temp;
    temp = *pa;
    *pb = *pa;
    *pb = temp;
}