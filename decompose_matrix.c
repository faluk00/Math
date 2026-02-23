#include <stdio.h>
#include <math.h>

void decompose_matrix(float matrix[4][4], float transform[3][3])
{
    const double PI = 3.14159265358979323846;
    // get scale
    // scaleX
    transform[2][0] = sqrt(
        pow(matrix[0][0], 2) +
        pow(matrix[0][1], 2) +
        pow(matrix[0][2], 2)
    );
    // scaleY
    transform[2][1] = sqrt(
        pow(matrix[1][0], 2) +
        pow(matrix[1][1], 2) +
        pow(matrix[1][2], 2)
    );
    // scaleZ
    transform[2][2] = sqrt(
        pow(matrix[2][0], 2) +
        pow(matrix[2][1], 2) +
        pow(matrix[2][2], 2)
    );

    // get rotate
    // rotateX
    transform[1][0] = atan2(matrix[1][2]/transform[2][1], matrix[2][2]/transform[2][2]);
    transform[1][0] = transform[1][0] * (180/PI);
    // rotateY
    transform[1][1] = atan2(
        (matrix[0][2]/transform[2][1])*-1,
        sqrt(
            pow(matrix[1][2]/transform[2][1], 2) + pow(matrix[2][2]/transform[2][2], 2)
        )
    );
    transform[1][1] = transform[1][1] * (180/PI);
    // rotateZ
    transform[1][2] = atan2(matrix[0][1]/transform[2][0], matrix[0][0]/transform[2][0]);
    transform[1][2] = transform[1][2] * (180/PI);
    
    // get translate
    // translateX
    transform[0][0] = matrix[3][0];
    // translateY
    transform[0][1] = matrix[3][1];
    // translateZ
    transform[0][2] = matrix[3][2];
}