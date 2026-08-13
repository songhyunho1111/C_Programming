#include <stdio.h>

int global_var = 200;

void my_func();

int main(int argc, char const *argv[]){
    int num;
    num = 10;

    int n1, n2 = 10;
    n1 = n2 = 20;

    // printf("%d %d", n1, n2);
    
    // int x = 10;
    // {
    //     int y = 20;
    //     printf("%d %d", x, y);
    // }

    // printf("%d %d", x, y);

    int i = 3;

    {
        int i = 5;
        printf("%d", i);
    }


    int score, score2, _score;
    // int score2;
    int $score;

    int Int;

    int max_len = 0;
    const int MAX_LEN = 10;

    // min_len = 20;
    // my_func();
    // printf("%d\n", global_var);
    // printf("%d\n", num);
}



void my_func(){
    printf("%d\n", global_var);
    global_var = 10;
}