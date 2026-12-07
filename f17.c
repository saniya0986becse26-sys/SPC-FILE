#include <stdio.h>
int main()
{
    int i, j, rows = 6;
    printf("Name: saniya\n");
    printf("Roll number: 261990896\n");
  for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= rows; j++)
        {
            printf("%-4d", i * j);
        }
        printf("\n");
    }
 return 0;
}
