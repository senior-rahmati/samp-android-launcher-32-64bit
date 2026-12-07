#pragma once

#include <string>

struct Glory
{
    std::string szHost = "life-game.ir";
    int iPort = 7777;
};

inline Glory GetGlory()
{
    Glory config;
    return config;
}
