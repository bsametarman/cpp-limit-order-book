#include "Order.hpp"

struct MinComparator
{
    bool operator() (Order &o1, Order &o2) {
        return o1.price > o2.price ? true : false;
    }
};
