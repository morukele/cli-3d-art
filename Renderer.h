//
// Created by Oghenemarho Orukele on 21/11/2025.
//

#ifndef SPINNING_CUBE_RENDERER_H
#define SPINNING_CUBE_RENDERER_H

#include <vector>
#include <iostream>
#include "Vec3.h"

class Renderer
{
public:
    int width, height;
    float distanceFromCam = 100;
    float K1 = 40;
    float horizontalOffset = 0;

    std::vector<float> zBuffer;
    std::vector<char> buffer;

    Renderer(int w, int h);

    void clear(char clearChar = '.');
    void plot(const Vec3& p, char ch);
    void renderToConsole();
};


#endif //SPINNING_CUBE_RENDERER_H