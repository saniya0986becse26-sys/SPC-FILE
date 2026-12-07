#include <stdio.h>
int factorial(int n)
{
    int i, fact = 1;
    for (i = 1; i <= n; i++)
        fact = fact * i;
    return fact;
}
int isPrime(int num)
{
    int i;
    if (num < 2)
        return 0;
    for (i = 2; i * i <= num; i++)
    {
        if (num % i == 0)
            return 0;
    }
    return 1;
}
void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}
int main()
{
    printf("Name: saniya\n");
    printf("Roll number: 261990896\n");
    int n, a, b;
    printf("(a) Enter a number to find factorial: ");
    scanf("%d", &n);
    printf("Factorial of %d = %d\n\n", n, factorial(n));
    printf("(b) Enter a number to check prime: ");
    scanf("%d", &n);
    if (isPrime(n))
        printf("%d is prime\n\n", n);
    else
        printf("%d is not prime\n\n", n);
    printf("(c) Enter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap: a = %d, b = %d\n", a, b);
    return 0;
}