#include "Expr.h"
#include <memory>

class BinaryExpr : public Expr
{
private:
    std::unique_ptr<Expr> left, right;

public:
    BinaryExpr(std::unique_ptr<Expr> left, std::unique_ptr<Expr> right) : left{std::move(left)}, right{std::move(right)} {};
    std::string toString();
};