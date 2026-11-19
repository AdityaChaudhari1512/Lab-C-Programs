#include <stdio.h>

int factorialloop(int n)
{
    int f = 1;
    int i;
    for (i = 2; i <= n; i++)
        f = f * i;
    return f;
}

int factorialrecursive(int n)
{
    if (n <= 1)
        return 1;
        //Recursion = calling same function inside itslf
    return n * fact_rec(n - 1);
}

int main()
{
    int n;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 12)
    {
        printf("Invalid Input\n");
        return 1;
    }

    printf("Factorial without recursion= %d\n", factorialloop(n));
    printf("Factorial with recursion= %d\n", factorialrec(n));
    return 0;
}
