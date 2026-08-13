#include <stdio.h>
#include <string.h>



int main(int argc, char const *argv[])
{
    char name[6] = {'a', 'p', 'p', 'l', 'e'};
    printf("%s\n", name);

    char name2[6] = "banana";
    printf("%s\n", name2);

    char str[20];
    scanf("%s", str);
    printf("%s\n", str);

    // while (getchar() != '\n') 

    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")]='\x00';

    printf("[%s]", str);
    return 0;
}
