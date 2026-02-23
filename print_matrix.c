#include <stdio.h>

void print_matrix(float matrix[4][4])
{
    for (int i = 0; i < 4; i++)
    {
        printf("[ ");
        for (int n = 0; n < 4; n++)
        {
            printf("%f", matrix[i][n]);
            if (n < 3)
            {
                printf(", ");
            }
        }
        printf(" ]\n");
    }
}