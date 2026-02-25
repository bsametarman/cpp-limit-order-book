#pragma once
#include <iostream>
#include <cstdint>

struct Order
{
    uint64_t orderId;
    double price;
    uint32_t quantity;
    bool isBuy;

    Order(uint64_t orderId, double price, uint32_t quantity, bool isBuy) : orderId(orderId), price(price), quantity(quantity), isBuy(isBuy) {}
};
