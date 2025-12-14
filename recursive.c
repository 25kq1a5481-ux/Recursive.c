

#include <stdio.h>

int sum(int n)
{
    if (n == 0)        // Base condition
        return 0;
    else
        return n + sum(n - 1);   // Recursive call
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Sum of series = %d\n", sum(n));

    return 0;
 }   