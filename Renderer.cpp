//
// Created by Oghenemarho Orukele on 21/11/2025.
//

#include "Renderer.h"

Renderer::Renderer(int w, int h)
    : width(w), height(h),
      zBuffer(w * h, 0),
      buffer(w * h, '.')
{

}

void Renderer::clear(char clearChar)
{
    std::fill(buffer.begin(), buffer.end(), clearChar);
    std::fill(zBuffer.begin(), zBuffer.end(), 0);
}

void Renderer::plot(const Vec3& p, char ch)
{
    float z = p.z + distanceFromCam;
    float ooz = 1.0f / z;

    int xp = (int)(width / 2 + horizontalOffset + K1 * ooz * p.x * 2);
    int yp = (int)(height / 2 + K1 * ooz * p.y);

    int idx = xp + yp * width;

    if (idx >= 0 && idx < width * height) {
        if (ooz > zBuffer[idx]) {
            zBuffer[idx] = ooz;
            buffer[idx] = ch;
        }
    }
}

void Renderer::renderToConsole()
{
    std::cout << "\x1b[H";  // Cursor home
    for (int i = 0; i < width * height; i++) {
        std::cout << (i % width ? buffer[i] : '\n');
    }
}


