#include <stdio.h>

int main()
{
    int a, b, c, max;
    float f = 9.87;
    int i = 65;
    char ch = 'C';
    printf("Name: saniya\n");
    printf("Roll number: 2610990986\n");
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? a : b;
    max = (max > c) ? max : c;
    printf("Maximum = %d\n", max);

    printf("(int) f = %d\n", (int)f);
    printf("(char) i = %c\n", (char)i);
    printf("(int) ch = %d\n", (int)ch);
    printf("(float) i / 2 = %.2f\n", (float)i / 2);
    

    return 0;
}