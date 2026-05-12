#include "Lexer.h"
#include "utils.h"
#include <unordered_map>

std::unordered_map<std::string, TokenType> keyword_map = {
    {"+", TokenType::PLUS},
    {"-", TokenType::MINUS},
    {"*", TokenType::STAR},
    {"/", TokenType::SLASH},
    {"=", TokenType::EQ},
    {"==", TokenType::EQ_EQ},
    {"!=", TokenType::BANG_EQ},
    {"<", TokenType::LESS},
    {"<=", TokenType::LESS_EQ},
    {">", TokenType::GREATER},
    {">=", TokenType::GREATER_EQ},
    {"and", TokenType::AND},
    {"or", TokenType::LESS},
    {"!", TokenType::BANG},
    {"{", TokenType::LEFT_BRACE},
    {"}", TokenType::RIGHT_BRACE},
    {"(", TokenType::LEFT_PAR},
    {")", TokenType::RIGHT_PAR},
    {",", TokenType::COMMA},
    {"if", TokenType::IF},
    {"else", TokenType::ELSE},
    {"fn", TokenType::FN},
    {"while", TokenType::WHILE},
    {"return", TokenType::RETURN},
    {"print", TokenType::PRINT},
    {"true", TokenType::TRUE},
    {"false", TokenType::FALSE},
    {"nil", TokenType::NIL}};

std::vector<Token> Lexer::scanTokens()
{
    std::vector<Token> tokens;
    size_t ptr = 0;
    std::string curr_text;
    while (ptr < source.size())
    {
        if (isDigit(source.at(ptr)))
        {
            auto curr_char = source.at(ptr);
            while (isDigit(curr_char))
            {
                curr_text += curr_char;
                ptr++;
                if (ptr == source.size())
                    break;
                curr_char = source.at(ptr);
            }
            auto token = Token{TokenType::NUMBER, curr_text};
            curr_text = "";
            tokens.push_back(token);
        }

        if (ptr < source.size() && isAlphaNum(source.at(ptr)))
        {
            char curr_char = source.at(ptr);
            curr_text = "";
            while (isAlphaNum(curr_char))
            {
                curr_text += curr_char;
                ptr++;
                if (ptr == source.size())
                    break;
                curr_char = source.at(ptr);
            }

            TokenType tokenType;
            if (keyword_map.count(curr_text))
            {
                tokenType = keyword_map[curr_text];
            }
            else
            {
                tokenType = TokenType::IDENTIFIER;
            }

            auto token = Token{tokenType, curr_text};
            curr_text = "";
            tokens.push_back(token);
        }

        while (ptr < source.size() && source.at(ptr) == ' ')
        {
            ptr++;
        }

        if (ptr < source.size() && !isAlphaNum(source.at(ptr)))
        {
            auto curr_char = source.at(ptr);
            std::string curr_char_str(1, curr_char);
            if (keyword_map.count(curr_char_str))
            {
                auto tokenType = keyword_map[curr_char_str];
                Token token{tokenType, curr_char_str};
                tokens.push_back(token);
                ptr++;
            }
            else
            {
                throw std::runtime_error("Invalid character found");
            }
        }
    }

    return tokens;
}