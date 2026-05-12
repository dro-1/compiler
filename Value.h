#include "utils.h"
#include <string>
#include <variant>

using Value = std::variant<double, bool, std::string>;

void printValue(const Value &val)
{
    std::visit([](auto &v)
               { std::cout << v << std::endl; },
               val);
}

// enum class ValueType
// {
//     NUMBER,
//     BOOL,
//     NIL,
//     STRING
// };

// struct Value
// {
//     ValueType type;
//     union
//     {
//         double number;
//         bool boolean;
//         std::string *str;
//     };
// };

// void printValue(const Value &val)
// {
//     switch (val.type)
//     {
//     case ValueType::NUMBER:
//         std::cout << val.number << std::endl;
//         break;
//     case ValueType::BOOL:
//         std::cout << val.boolean << std::endl;
//         break;
//     case ValueType::STRING:
//         std::cout << *(val.str) << std::endl;
//         break;
//     case ValueType::NIL:
//         std::cout << "Null" << std::endl;
//         break;

//     default:
//         break;
//     }
// }

// void freeValue(Value &val)
// {
//     if (val.type == ValueType::STRING)
//     {
//         delete val.str;
//     }
// }