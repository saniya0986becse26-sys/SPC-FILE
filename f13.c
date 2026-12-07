#include <stdio.h>

int main()
{
    int n, temp, count = 0, rev = 0, r;
    printf("Name:saniya\n");
    printf("Roll number: 2610990896\n");
    printf("Enter a positive number: ");
    scanf("%d", &n);

    temp = n;
    while (temp > 0)
    {
        temp = temp / 10;
        count++;
    }

    temp = n;
    while (temp > 0)
    {
        r = temp % 10;
        rev = rev * 10 + r;
        temp = temp / 10;
    }

    printf("Number of digits: %d\n", count);
    printf("Reverse of %d is %d\n", n, rev);

    return 0;
}