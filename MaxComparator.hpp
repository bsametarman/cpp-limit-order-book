#include "Order.hpp"

struct MaxComparator
{
    bool operator() (const Order &o1, const Order &o2) {
        return o1.price < o2.price;
    }
};
