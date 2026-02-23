#include <stdio.h>

float det3x3(float matrix[3][3])
{
    float a = matrix[0][0] * (matrix[1][1]*matrix[2][2] - matrix[1][2]*matrix[2][1]);
    float b = matrix[0][1] * (matrix[1][0]*matrix[2][2] - matrix[1][2]*matrix[2][0]);
    float c = matrix[0][2] * (matrix[1][0]*matrix[2][1] - matrix[1][1]*matrix[2][0]);
    //printf("A value = %f\n", a);
    //printf("B value = %f\n", b);
    //printf("C value = %f\n", c);
    return a - b + c;
}

void arrange_matrix3x3(float in_matrix[4][4], float out_matrix[3][3], int row, int column)
{
    int out_row = 0;
    int out_column = 0;
    for (int i = 0; i < 4; i++)
    {
        if (i != row)
        {
            for (int n = 0; n < 4; n++)
            {
                if (n != column)
                {
                    out_matrix[out_row][out_column] = in_matrix[i][n];
                    //printf("out row %d column %d num:%f\n", out_row, out_column, in_matrix[i][n]);
                    out_column++;
                }
            }
            out_row++;
        }
        out_column = 0;
    }
}

void mirror_matrix(float matrix[4][4])
{
    float dup_matrix[4][4];
    for (int i  = 0; i < 4; i++)
    {
        for (int n = 0; n < 4; n++)
        {
            dup_matrix[i][n] = matrix[i][n];
        }
    }

    float matrix3x[3][3];
    float det;
    for (int i  = 0; i < 4; i++)
    {
        for (int n = 0; n < 4; n++)
        {
            arrange_matrix3x3(dup_matrix, matrix3x, i, n);
            matrix[i][n] = det3x3(matrix3x);
        }
    }
}

void inverse_matrix(float matrix[4][4])
{
    int i, n;
    float a[4];
    for (i  = 0; i < 4; i++)
    {
        a[i] = matrix[0][i];
    }

    mirror_matrix(matrix);

    float det = ((a[0]*matrix[0][0])-(a[1]*matrix[0][1])+(a[2]*matrix[0][2])-(a[3]*matrix[0][3]));

    // cofactor matrix
    for (i  = 0; i < 4; i++)
    {
        for (n = 0; n < 4; n++)
        {
            if (0 == i%2 && 0 != n%2)
            {
                matrix[i][n] = matrix[i][n]*-1;
            }
            else if (0 != i%2 && 0 == n%2)
            {
                matrix[i][n] = matrix[i][n]*-1;
            }
        }
    }
    // duplicate matrix
    float dup_matrix[4][4];
    for (i  = 0; i < 4; i++)
    {
        for (n = 0; n < 4; n++)
        {
            dup_matrix[i][n] = matrix[i][n];
        }
    }
    // adjust matrix
    for (i  = 0; i < 4; i++)
    {
        for (n = 0; n < 4; n++)
        {
            matrix[i][n] = dup_matrix[n][i]/det;
        }
    }
}