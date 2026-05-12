#pragma once
#include <string>
#include <iostream>

class Expr
{
public:
    virtual std::string toString() = 0;
    ~Expr() { std::cout << "Expr Destroyed" << std::endl; }
};