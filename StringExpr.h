#pragma once
#include "Expr.h"
#include <string>

class StringExpr : public Expr
{
private:
    std::string value;

public:
    StringExpr(std::string val) : value{val} {};
    std::string toString();
};