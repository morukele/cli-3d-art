//
// Created by Oghenemarho Orukele on 21/11/2025.
//

#ifndef SPINNING_CUBE_CUBE_H
#define SPINNING_CUBE_CUBE_H
#include "Ansi.h"
#include "Renderer.h"
#include "Rotation.h"


class Cube
{
public:
    float size;
    char chars[6];
    ansi::Color color;

    Cube(float size, ansi::Color color = ansi::Color::White);

    void draw(Renderer& r, Rotation& rot);
};


#endif //SPINNING_CUBE_CUBE_H