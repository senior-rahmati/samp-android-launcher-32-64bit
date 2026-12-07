#pragma once

#include <string>

struct Glory
{
    std::string szHost = "195.18.10.183";
    int iPort = 7777;
};

inline Glory GetGlory()
{
    Glory config;
    return config;
}
