#include <stdio.h>

void swap_numbers(int *n1, int *n2);

int main()
{
    int n1, n2;

    printf("Enter First Number: ");
    scanf("%d", &n1);
    printf("Enter Second Number: ");
    scanf("%d", &n2);

    printf("BEFORE SWAP: n1=%d n2=%d\n", n1, n2);
    swap_numbers(&n1, &n2);
    printf("AFTER SWAP: n1=%d n2=%d\n", n1, n2);

    return 0;
}

void swap_numbers(int *n1, int *n2)
{
    int t;
    t = *n1;
    *n1 = *n2;
    *n2 = t;
}