#include "BinaryExpr.h"

std::string BinaryExpr::toString()
{
    std::string res;
    if (left)
        res.append("Left: (" + left->toString() + " )/ ");
    if (right)
        res.append("Right: (" + right->toString() + ")");
    return res;
}