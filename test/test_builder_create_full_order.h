//
// Created by utec_alumno on 5/06/2026.
//

#ifndef IMPRESORAS_TEST_BUILDER_CREATE_FULL_ORDER_H
#define IMPRESORAS_TEST_BUILDER_CREATE_FULL_ORDER_H
#include<cassert>
#include<vector>
#include<string>
#include "../include/event.h"
#include "../include/Builder.h"
void test_builder_create_full_order() {
    auto order = Builder<DrinkOrder>{}
    .set(&DrinkOrder::customer_name, "Ana")
    .set(&DrinkOrder::drink, "Latte")
    .set(&DrinkOrder::size, Size::Large)
    .set(&DrinkOrder::oat_milk, true)
    .set(&DrinkOrder::extras, std::vector<std::string>{"cinnamon"})
    .build();
    assert(order.customer_name == "Ana");
    assert(order.drink == "Latte");
    assert(order.oat_milk);
    assert(order.extras.size() == 1);
}

#endif //IMPRESORAS_TEST_BUILDER_CREATE_FULL_ORDER_H