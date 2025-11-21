//
// Created by Oghenemarho Orukele on 21/11/2025.
//

#ifndef SPINNING_CUBE_ENGINE_H
#define SPINNING_CUBE_ENGINE_H
#include "Cube.h"
#include "Renderer.h"
#include "Rotation.h"


class Engine
{
public:
    Renderer renderer;
    Rotation rotation;

    Cube cube1;
    Cube cube2;
    Cube cube3;

    Engine();
    void run();
};


#endif //SPINNING_CUBE_ENGINE_H