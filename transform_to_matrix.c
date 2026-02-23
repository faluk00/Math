#include <stdio.h>
#include <math.h>

#include "multiply_matrix.c"

void transform_to_matrix(float transform[3][3], float result[4][4])
{
    const double PI = 3.14159265358979323846;

    float angleX = transform[1][0] * (PI/180);
    float angleY = transform[1][1] * (PI/180);
    float angleZ = transform[1][2] * (PI/180);
    
    float cosX = cos(angleX);
    float cosY = cos(angleY);
    float cosZ = cos(angleZ);
    
    float sinX = sin(angleX);
    float sinY = sin(angleY);
    float sinZ = sin(angleZ);

    float rx[4][4] = {
        {1, 0, 0, 0},
        {0, cosX, sinX, 0},
        {0, -sinX, cosX, 0},
        {0, 0, 0, 1}
    };

    float ry[4][4] = {
        {cosY, 0, -sinY, 0},
        {0, 1, 0, 0},
        {sinY, 0, cosY, 0},
        {0, 0, 0, 1}
    };

    float rz[4][4] = {
        {cosZ, sinZ, 0, 0},
        {-sinZ, cosZ, 0, 0},
        {0, 0, 1, 0},
        {0, 0, 0, 1}
    };

    float rotate_matrix1[4][4] = {
        {1, 0, 0, 0},
        {0, 1, 0, 0},
        {0, 0, 1, 0},
        {0, 0, 0, 1}
    };

    float rotate_matrix2[4][4] = {
        {1, 0, 0, 0},
        {0, 1, 0, 0},
        {0, 0, 1, 0},
        {0, 0, 0, 1}
    };

    multiply_matrix(ry, rz, rotate_matrix1);
    multiply_matrix(rx, rotate_matrix1, rotate_matrix2);

    float scale_matrix[4][4] = {
        {transform[2][0], 0, 0, 0},
        {0, transform[2][1], 0, 0},
        {0, 0, transform[2][2], 0},
        {0, 0, 0, 1}
    };

    float translate_matrix[4][4] = {
        {1, 0, 0, 0},
        {0, 1, 0, 0},
        {0, 0, 1, 0},
        {transform[0][0], transform[0][1], transform[0][2], 1}
    };

    float scacle_rot_matrix[4][4] = {
        {1, 0, 0, 0},
        {0, 1, 0, 0},
        {0, 0, 1, 0},
        {0, 0, 0, 1}
    };

    multiply_matrix(scale_matrix, rotate_matrix2, scacle_rot_matrix);
    multiply_matrix(scacle_rot_matrix, translate_matrix, result);
}