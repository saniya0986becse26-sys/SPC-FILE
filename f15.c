#include <stdio.h>

int main()
{
    char ch;
    int n;
    printf("Name: saniya\n");
    printf("Roll number: 2610990896\n");
    printf("(i) Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a vowel\n", ch);
            break;
        default:
            printf("%c is a consonant\n", ch);
    }

    printf("(ii) Enter a number: ");
    scanf("%d", &n);

    switch ((n > 0) - (n < 0))
    {
        case 1:
            printf("%d is positive\n", n);
            break;
        case -1:
            printf("%d is negative\n", n);
            break;
        case 0:
            printf("%d is zero\n", n);
            break;
    }

    return 0;
}