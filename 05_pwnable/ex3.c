#include <stdio.h>
#include <string.h>
int main() {
	// char c;
    // int count = 0;
	// while((scanf("%c", &c)) && c != '\n') {
	// 	if(c == '&') count++;
	// }
    // printf("%d", count);



	// char str3[10] = "apple";
	// char str4[10] = "apple2";

	// printf("%d\n", strcmp(str3, str4));

	// strncat(str3, str4, sizeof(str3) - sizeof(str3) - 1);

	// puts(str3);

	// int a = 10, b = 20;

	char a[10] = "apple";
	char b[10] = "banana";

	puts(a);
	puts(b);

	char tmp[10];

	strcpy(tmp, a);

	strcpy(a, b);
	strcpy(b, tmp);

	puts(a);
	puts(b);



	
	return 0;
}
