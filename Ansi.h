//
// Created by Oghenemarho Orukele on 21/11/2025.
//

#ifndef SPINNING_CUBE_ANSI_H
#define SPINNING_CUBE_ANSI_H
#include <string>


namespace ansi
{
    const std::string reset = "\x1b[0m";

    inline std::string fg(int color)
    {
        return "\x1b[" + std::to_string(30 + color) + "m";
    }

    enum Color
    {
        Black = 0, Red, Green, Yellow, Blue, Magenta, Cyan, White
    };
}

#endif //SPINNING_CUBE_ANSI_H