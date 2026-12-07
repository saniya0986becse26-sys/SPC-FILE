#include <stdio.h>
struct Complex
{
    float real;
    float imag;
};
struct Complex addComplex(struct Complex c1, struct Complex c2)
{
    struct Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}
int main()
{   printf("Name: saniya\n");
    printf("Roll number: 2610990896\n");
    struct Complex c1, c2, sum;
    printf("Enter real and imaginary part of first number: ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Enter real and imaginary part of second number: ");
    scanf("%f %f", &c2.real, &c2.imag);
    sum = addComplex(c1, c2);
    if (sum.imag < 0)
        printf("Sum = %.2f - %.2fi\n", sum.real, -sum.imag);
    else
        printf("Sum = %.2f + %.2fi\n", sum.real, sum.imag);
    return 0;
}

