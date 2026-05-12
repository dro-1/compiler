#include "utils.h"
#include <cctype>

bool isDigit(char c)
{
    return c >= '0' && c <= '9';
}

bool isAlpha(char c)
{
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

bool isAlphaNum(char c)
{
    return isDigit(c) || isAlpha(c);
}