
#include <stdio.h>
struct Distance
{
    int feet;
    float inch;
};
struct Distance addDistance(struct Distance d1, struct Distance d2)
{
    struct Distance result;
    float totalInches = (d1.feet * 12 + d1.inch) + (d2.feet * 12 + d2.inch);
    result.feet = (int)(totalInches / 12);
    result.inch = totalInches - result.feet * 12;
    return result;
}
int main()
{   
    printf("Name: saniya\n");
    printf("Roll number: 2610990896\n");
    struct Distance d1, d2, sum;
    printf("Enter first distance (feet inch): ");
    scanf("%d %f", &d1.feet, &d1.inch);
    printf("Enter second distance (feet inch): ");
    scanf("%d %f", &d2.feet, &d2.inch);
    sum = addDistance(d1, d2);
    printf("Sum = %d feet %.2f inch\n", sum.feet, sum.inch);
    return 0;
}
