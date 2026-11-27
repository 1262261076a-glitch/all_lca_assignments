#include <stdio.h>

// without recursion
int factorial(int n)
{
    int i, fact = 1;
    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    return fact;
}

// with recursion
int factorial_re(int n)
{
    if (n == 0 || n == 1)
        return 1;

    return n * factorial_re(n - 1);
}

int main()
{
    int n;
    printf("enter a number:");
    scanf("%d", &n);

    if (n < 0 || n > 12)
    {
        printf("invalid input");
        return 0;
    }

    printf("factorial without recursion= %d\n", factorial(n));
    printf("factorial with recursion = %d\n", factorial_re(n));
    return 0;
}