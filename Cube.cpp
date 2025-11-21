//
// Created by Oghenemarho Orukele on 21/11/2025.
//

#include "Cube.h"

Cube::Cube(float size, ansi::Color color)
    : size(size), color(color)
{
    chars[0] = '@';
    chars[1] = '$';
    chars[2] = '~';
    chars[3] = '#';
    chars[4] = ';';
    chars[5] = '+';
}

void Cube::draw(Renderer& r, Rotation& rot)
{
    float s = size;
    float inc = 0.6;

    // ANSI start of color
    std::cout << ansi::fg(color);

    for (float x = -s; x < s; x += inc) {
        for (float y = -s; y < s; y += inc) {

            r.plot(rot.rotate(x,  y,   -s), chars[0]);
            r.plot(rot.rotate(s,  y,    x), chars[1]);
            r.plot(rot.rotate(-s, y,   -x), chars[2]);
            r.plot(rot.rotate(-x, y,    s), chars[3]);
            r.plot(rot.rotate(x, -s,   -y), chars[4]);
            r.plot(rot.rotate(x,  s,    y), chars[5]);
        }
    }

    // Reset after this cube
    std::cout << ansi::reset;
}