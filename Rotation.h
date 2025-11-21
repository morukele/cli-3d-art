//
// Created by Oghenemarho Orukele on 21/11/2025.
//

#ifndef SPINNING_CUBE_ROTATION_H
#define SPINNING_CUBE_ROTATION_H

#include <cmath>
#include "Vec3.h"


class Rotation {
public:
    float A, B, C;

    Rotation(float A = 0, float B = 0, float C = 0)
        : A(A), B(B), C(C) {}

    Vec3 rotate(float i, float j, float k) const {
        float x = j * sin(A) * sin(B) * cos(C)
                - k * cos(A) * sin(B) * cos(C)
                + j * cos(A) * sin(C)
                + k * sin(A) * sin(C)
                + i * cos(B) * cos(C);

        float y = j * cos(A) * cos(C)
                + k * sin(A) * cos(C)
                - j * sin(A) * sin(B) * sin(C)
                + k * cos(A) * sin(B) * sin(C)
                - i * cos(B) * sin(C);

        float z = k * cos(A) * cos(B)
                - j * sin(A) * cos(B)
                + i * sin(B);

        return Vec3(x, y, z);
    }
};


#endif //SPINNING_CUBE_ROTATION_H