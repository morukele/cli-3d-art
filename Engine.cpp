//
// Created by Oghenemarho Orukele on 21/11/2025.
//

#include "Engine.h"

#ifndef _WIN32
#include <unistd.h>
#else
#include <windows.h>
void usleep(__int64 usec)
{
    HANDLE timer;
    LARGE_INTEGER ft;
    ft.QuadPart = -(10 * usec);
    timer = CreateWaitableTimer(NULL, TRUE, NULL);
    SetWaitableTimer(timer, &ft, 0, NULL, NULL, 0);
    WaitForSingleObject(timer, INFINITE);
    CloseHandle(timer);
}
#endif

Engine::Engine()
    : renderer(160, 44),
      cube1(20, ansi::Red),
      cube2(10, ansi::Green),
      cube3(5, ansi::Blue)
{}

void Engine::run()
{
    std::cout << "\x1b[2J";

    while (true) {
        renderer.clear('.');

        renderer.horizontalOffset = -2 * cube1.size;
        cube1.draw(renderer, rotation);

        renderer.horizontalOffset = 1 * cube2.size;
        cube2.draw(renderer, rotation);

        renderer.horizontalOffset = 8 * cube3.size;
        cube3.draw(renderer, rotation);

        renderer.renderToConsole();

        rotation.A += 0.05;
        rotation.B += 0.05;
        rotation.C += 0.01;

        usleep(16000);
    }
}
