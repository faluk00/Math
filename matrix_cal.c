#include <stdio.h>

#include "print_matrix.c"
#include "transform_to_matrix.c"
//#include "multiply_matrix.c"
#include "inverse_matrix.c"
#include "decompose_matrix.c"

void print_transform(float transform[3][3])
{
    for (int i = 0; i < 3; i++)
    {
        if (0 == i)
        {
            printf("Translate :");
        }
        else if (1 == i)
        {
            printf("Rotate :");
        }
        else if (2 == i)
        {
            printf("Scale :");
        }
        for (int n = 0; n < 3; n++)
        {
            printf(" %f,", transform[i][n]);
        }
        printf("\n");
    }
}

int main()
{
    float matrix1[4][4] = {
        {1, 0, 0, 0},
        {0, 1, 0, 0},
        {0, 0, 1, 0},
        {0, 0, 0, 1}
    };
    float matrix2[4][4] = {
        {1, 0, 0, 0},
        {0, 1, 0, 0},
        {0, 0, 1, 0},
        {0, 0, 0, 1}
    };
    float result[4][4] = {
        {1, 0, 0, 0},
        {0, 1, 0, 0},
        {0, 0, 1, 0},
        {0, 0, 0, 1}
    };

    float transform1[3][3] = {
        {3.475, 105.819, 11.269},
        {177.659, 22.336, 6.722},
        {1, 1, 1}
    };

    float transform2[3][3] = {
        {3.475, -2.06124, 11.269},
        {177.657464, 22.336704, 6.721839},
        {1, 1, 1}
    };

    float transform3[3][3] = {
        {0, 0,0},
        {0, 0, 0},
        {1, 1, 1}
    };

    transform_to_matrix(transform1, matrix1);
    transform_to_matrix(transform2, matrix2);

    inverse_matrix(matrix2);
    printf("Inverse matrix\n");
    print_matrix(matrix2);
    printf("\n");

    decompose_matrix(matrix2, transform3);
    print_transform(transform3);
    printf("\n");

    return 0;

    multiply_matrix(matrix1, matrix2, result);
    print_matrix(result);
    printf("\n");

    decompose_matrix(result, transform3);
    print_transform(transform3);
    printf("\n");

    return 0;
}