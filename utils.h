#pragma once
#include <iostream>

template <typename T>
void print_with_end_line(const T &val)
{
    if (val)
    {
        std::cout << val << std::endl;
    }
}

bool isDigit(char c);
bool isAlpha(char c);
bool isAlphaNum(char c);