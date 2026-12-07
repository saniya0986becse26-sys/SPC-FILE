#include <stdio.h>

int main()
{
    int n, i = 1, sum = 0;
    printf("Name: saniya\n");
    printf("Roll number: 2610990896\n");
    printf("Enter n: ");
    scanf("%d", &n);

    while (i <= n)
    {
        sum = sum + i;
        i++;
    }
    
    printf("Sum of first %d natural numbers = %d\n", n, sum);

    return 0;
}