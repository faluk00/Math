#include <stdio.h>

void multiply_matrix(float matrix1[4][4], float matrix2[4][4], float output[4][4])
{
    /*
    output[0][0] = matrix1[0][0]*matrix2[0][0] + matrix1[0][1]*matrix2[1][0] + matrix1[0][2]*matrix2[2][0] + matrix1[0][3]*matrix2[3][0];
    output[0][1] = matrix1[0][0]*matrix2[0][1] + matrix1[0][1]*matrix2[1][1] + matrix1[0][2]*matrix2[2][1] + matrix1[0][3]*matrix2[3][1];
    output[0][2] = matrix1[0][0]*matrix2[0][2] + matrix1[0][1]*matrix2[1][2] + matrix1[0][2]*matrix2[2][2] + matrix1[0][3]*matrix2[3][2];
    output[0][3] = matrix1[0][0]*matrix2[0][3] + matrix1[0][1]*matrix2[1][3] + matrix1[0][2]*matrix2[2][3] + matrix1[0][3]*matrix2[3][3];
    
    output[1][0] = matrix1[1][0]*matrix2[0][0] + matrix1[1][1]*matrix2[1][0] + matrix1[1][2]*matrix2[2][0] + matrix1[1][3]*matrix2[3][0];
    output[1][1] = matrix1[1][0]*matrix2[0][1] + matrix1[1][1]*matrix2[1][1] + matrix1[1][2]*matrix2[2][1] + matrix1[1][3]*matrix2[3][1];
    output[1][2] = matrix1[1][0]*matrix2[0][2] + matrix1[1][1]*matrix2[1][2] + matrix1[1][2]*matrix2[2][2] + matrix1[1][3]*matrix2[3][2];
    output[1][3] = matrix1[1][0]*matrix2[0][3] + matrix1[1][1]*matrix2[1][3] + matrix1[1][2]*matrix2[2][3] + matrix1[1][3]*matrix2[3][3];
    
    output[2][0] = matrix1[2][0]*matrix2[0][0] + matrix1[2][1]*matrix2[1][0] + matrix1[2][2]*matrix2[2][0] + matrix1[2][3]*matrix2[3][0];
    output[2][1] = matrix1[2][0]*matrix2[0][1] + matrix1[2][1]*matrix2[1][1] + matrix1[2][2]*matrix2[2][1] + matrix1[2][3]*matrix2[3][1];
    output[2][2] = matrix1[2][0]*matrix2[0][2] + matrix1[2][1]*matrix2[1][2] + matrix1[2][2]*matrix2[2][2] + matrix1[2][3]*matrix2[3][2];
    output[2][3] = matrix1[2][0]*matrix2[0][3] + matrix1[2][1]*matrix2[1][3] + matrix1[2][2]*matrix2[2][3] + matrix1[2][3]*matrix2[3][3];
    
    output[3][0] = matrix1[3][0]*matrix2[0][0] + matrix1[3][1]*matrix2[1][0] + matrix1[3][2]*matrix2[2][0] + matrix1[3][3]*matrix2[3][0];
    output[3][1] = matrix1[3][0]*matrix2[0][1] + matrix1[3][1]*matrix2[1][1] + matrix1[3][2]*matrix2[2][1] + matrix1[3][3]*matrix2[3][1];
    output[3][2] = matrix1[3][0]*matrix2[0][2] + matrix1[3][1]*matrix2[1][2] + matrix1[3][2]*matrix2[2][2] + matrix1[3][3]*matrix2[3][2];
    output[3][3] = matrix1[3][0]*matrix2[0][3] + matrix1[3][1]*matrix2[1][3] + matrix1[3][2]*matrix2[2][3] + matrix1[3][3]*matrix2[3][3];
    */

    for (int i = 0; i < 4; i++)
    {
        for (int n = 0; n < 4; n++)
        {
            output[i][n] = matrix1[i][0]*matrix2[0][n] + matrix1[i][1]*matrix2[1][n] + matrix1[i][2]*matrix2[2][n] + matrix1[i][3]*matrix2[3][n];
        }
    }
}