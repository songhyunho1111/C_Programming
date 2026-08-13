#include <stdio.h>

int main(int argc, char const *argv[])
{
    int num[5] = {1,2,3,4,5};
    for(int i = 0; i < 5; i++){
        printf("%d ", num[i]);
    }
    printf("\n");

    for(int i = 4; i >= 0; i--){
        printf("%d ", num[i]);
    }



    int score[5];

    int sum = 0;

    for(int i = 0; i < 5; i++) {
        scanf(" %d", &score[i]);
        sum += score[i];
    }

    printf("avg: %.2f", sum / 5.0);

    return 0;
}
