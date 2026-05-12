#pragma once
#include "Expr.h"

class NumberExpr : public Expr
{
private:
    int value;

public:
    NumberExpr(int val) : value{val} {};
    std::string toString();
};