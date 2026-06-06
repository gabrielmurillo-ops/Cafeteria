//
// Created by utec_alumno on 5/06/2026.
//

#ifndef IMPRESORAS_ORDER_H
#define IMPRESORAS_ORDER_H
#include<string>
#include<vector>
enum class Size { Small, Medium, Large };
struct DrinkOrder {
    std::string customer_name;
    std::string drink;
    Size size{};
    std::vector<std::string> extras;
    bool oat_milk = false;
};
#endif //IMPRESORAS_ORDER_H