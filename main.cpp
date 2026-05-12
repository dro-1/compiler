#include "Token.h"
#include "LinkedList.hpp"
#include "utils.h"
#include "StringExpr.h"
#include "NumberExpr.h"
#include "BinaryExpr.h"
#include "Value.h"
#include "Lexer.h"
#include <iostream>
#include <memory>
#include <vector>
#include <unordered_map>

void print_tokens()
{
    Token token1 = {TokenType::NUMBER, "Lexeme1"};
    Token token2 = {TokenType::IF, "IfLexeme"};
    Token token3 = {TokenType::ELSE, "Lexeme44"};
    std::cout << "Token 1 has a token type of " << (int)token1.tokenType << " and a " << token1.lexeme << " lexeme\n";
    std::cout << "Token 2 has a token type of " << (int)token2.tokenType << " and a " << token2.lexeme << " lexeme\n";
    std::cout << "Token 3 has a token type of " << (int)token3.tokenType << " and a " << token3.lexeme << " lexeme\n";
}

void print_pointers()
{
    int x = 48;
    std::cout << &x << std::endl;
    int *x_ptr = &x;
    std::cout << *x_ptr << std::endl;
    *x_ptr = 52;
    std::cout << *x_ptr << std::endl;
}

void doubleIt(int *n)
{
    *n *= 2;
}

void tripleIt(int &n)
{
    n *= 3;
}

void swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

int sum_array(int *arr, int len)
{
    int sum = 0;
    for (int i = 0; i < len; i++)
    {
        sum += arr[i];
    }
    return sum;
}

void ptr_to_ptr()
{
    int x = 5;
    int *x_ptr = &x;
    int **x_ptr_ptr = &x_ptr;
    **x_ptr_ptr = 10;
    std::cout << x << std::endl;
}

void int_heap()
{
    int *ptr = new int(5);
    print_with_end_line(ptr);
    *ptr = 8;
    print_with_end_line(*ptr);
    delete ptr;
    ptr = nullptr;
}

void array_heap()
{
    int *array = new int[6]{2, 3, 4, 5, 6, 6};
    for (int i = 0; i < 12; i++)
    {
        print_with_end_line(array[i]);
    }
    delete[] array;
    array = nullptr;
}

void leak()
{
    int *x = new int(5);
    print_with_end_line(*x);
    delete x;
}

void print_list()
{
    LinkedList list1;
    list1.add(3);
    list1.add(1);
    list1.add(45);
    list1.add(34);
    list1.add(2);
    list1.add(8);
    list1.add(366);
    list1.print();
}

void unique_node()
{
    struct Node
    {
        int val;
        std::unique_ptr<Node> next;
    };
    auto n1 = std::make_unique<Node>();
    n1->val = 1;

    n1->next = std::make_unique<Node>();
    n1->next->val = 2;

    auto current = n1.get();
    while (current)
    {
        std::cout << current->val << "->";
        current = current->next.get();
    }
}

std::unique_ptr<int> make_int(int v)
{
    return std::make_unique<int>(v);
}

void test_shared()
{
    auto x = std::make_shared<int>(5);
    auto y = x;
    auto b = y;
    auto c = b;

    std::cout << y.use_count() << std::endl;
}

void test_tokens()
{
    std::vector<Token> tokens;
    tokens.push_back(Token{TokenType::NUMBER, "54"});
    tokens.push_back(Token{TokenType::IF, "if"});
    tokens.push_back(Token{TokenType::ELSE, "else"});
    tokens.push_back(Token{TokenType::LESS, "<"});
    tokens.push_back(Token{TokenType::LESS_EQ, "<="});
    tokens.push_back(Token{TokenType::FN, "fn"});
    tokens.push_back(Token{TokenType::WHILE, "while"});
    tokens.push_back(Token{TokenType::IDENTIFIER, "age"});

    for (auto token : tokens)
    {
        std::cout << token.lexeme << std::endl;
    }
}

void test_hashmap()
{
    std::unordered_map<std::string, int> map;
    map.insert({"name", 1});
    map.insert({"town", 2});
    map.insert({"world", 4});
    std::cout << map["name"] << std::endl;
    std::cout << map["world"] << std::endl;
    map["world"] = 25;
    map["town"] = 2;
    std::cout << map["world"] << std::endl;
    map.erase("world");
    std::cout << map["world"] << std::endl;
}

bool test_token_presence(std::string test_str)
{
    std::unordered_map<std::string, bool> map;
    map["fn"] = true;
    map["if"] = true;
    map["else"] = true;
    map["while"] = true;
    map["return"] = true;
    map["true"] = true;
    map["false"] = true;
    map["nil"] = true;

    return map[test_str];
}

void test_expr()
{
    std::vector<std::unique_ptr<Expr>> expressions;
    std::string word = "ab";
    for (int i = 0; i < 5; i++)
    {
        expressions.emplace_back(std::make_unique<NumberExpr>(i));
        expressions.emplace_back(std::make_unique<StringExpr>(word));
        word.append("ab");
    }

    for (size_t i = 0; i < expressions.size(); i++)
    {
        std::cout << expressions[i].get()->toString() << std::endl;
    }
}

void test_binary_expr()
{

    auto dummy = std::make_unique<BinaryExpr>(std::make_unique<NumberExpr>(5), std::make_unique<StringExpr>("Babs"));
    BinaryExpr bExpr{std::move(dummy), std::make_unique<StringExpr>("Tolu")};
    std::cout << bExpr.toString() << std::endl;
}

// void test_value()
// {
//     Value v1{ValueType::BOOL};
//     v1.boolean = true;
//     Value v2{ValueType::NUMBER};
//     v2.number = 893.4;
//     Value v3{ValueType::STRING};
//     v3.str = "Hello World";
//     Value v4{ValueType::NIL};
//     printValue(v1);
//     printValue(v2);
//     printValue(v3);
//     printValue(v4);
// }

void test_value()
{
    Value v1 = true;
    Value v2 = 893.4;
    Value v3 = "Hello World";
    printValue(v1);
    printValue(v2);
    printValue(v3);
}

void test_lexer()
{
    Lexer lexer{"fn add(a, b){ return a + b}"};
    auto tokens = lexer.scanTokens();
    for (auto token : tokens)
    {
        std::cout << token.lexeme << std::endl;
    }
}

int main()
{
    test_lexer();
    return 0;
}