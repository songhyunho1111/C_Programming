#include <stdio.h>
#include <time.h>
#include <math.h>
#include <string.h>

int power(int a, int b)
{
	printf("[CALL] %d %d\n", a, b);
	if (b == 0)
		return 1;
	return power(a, b - 1) * a;
}

int memo[101] = {0};

int fibo(int n)
{
	if (n <= 1)
		return n;
	return fibo(n - 1) + fibo(n - 2);
}

int fibo2(int n)
{
	if (n <= 1)
		return n;
	if (memo[n] != 0)
		return memo[n];

	memo[n] = fibo2(n - 1) + fibo2(n - 2);
	return memo[n];
}

int main()
{
	int a;
	scanf("%d", &a);

	int start, end;
	double result1;

	start = clock();
	printf("%d\n", fibo(a));
	end = clock();
	result1 = (double)(end - start) / CLOCKS_PER_SEC;

	printf("%.3f\n", result1);

	start = clock();
	printf("%d\n", fibo2(a));
	end = clock();
	result1 = (double)(end - start) / CLOCKS_PER_SEC;

	printf("%.3f\n", result1);

	int prime[101];
	memset(prime, 1, sizeof(prime));

	int m = 100;

	prime[0] = 0;
	prime[1] = 0;

	for (int i = 2; i <= sqrt(m); i++)
	{
		if (prime[i])
		{
			for (int j = i * i; j <= m; j += i)
			{
				prime[j] = 0;
			}
		}
	}

	for (int i = 2; i <= m; i++)
	{
		if (prime[i])
		{
			printf("%d ", prime[i]);
		}
	}
}
