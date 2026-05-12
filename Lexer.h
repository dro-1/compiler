#pragma once
#include "Token.h"
#include <string>
#include <vector>

class Lexer
{
private:
    std::string source;

public:
    Lexer(std::string source) : source{source} {};
    std::vector<Token> scanTokens();
};