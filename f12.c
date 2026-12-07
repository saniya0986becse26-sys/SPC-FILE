#include <stdio.h>

int main()
{
    int n, temp, digits = 0, sum = 0, r, p, j;
    printf("Name: saniya\n");
    printf("Roll number: 2610990896\n");
    printf("Enter a number: ");
    scanf("%d", &n);

    for (temp = n; temp > 0; temp /= 10)
        digits++;

    for (temp = n; temp > 0; temp /= 10)
    {
        r = temp % 10;
        p = 1;
        for (j = 1; j <= digits; j++)
            p = p * r;
        sum = sum + p;
    }

    if (sum == n)
        printf("%d is an Armstrong number\n", n);
    else
        printf("%d is not an Armstrong number\n", n);

    return 0;
}
