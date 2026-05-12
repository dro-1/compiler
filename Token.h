#pragma once
#include <string>

enum class TokenType
{
    NUMBER,
    STRING,
    IDENTIFIER,
    PLUS,
    MINUS,
    STAR,
    SLASH,
    EQ,
    EQ_EQ,
    BANG_EQ,
    LESS,
    LESS_EQ,
    GREATER,
    GREATER_EQ,
    AND,
    OR,
    BANG,
    LEFT_BRACE,
    RIGHT_BRACE,
    LEFT_PAR,
    RIGHT_PAR,
    COMMA,
    IF,
    ELSE,
    FN,
    WHILE,
    RETURN,
    PRINT,
    TRUE,
    FALSE,
    NIL,
    END_OF_FILE
};

struct Token
{
    TokenType tokenType;
    std::string lexeme;
};
