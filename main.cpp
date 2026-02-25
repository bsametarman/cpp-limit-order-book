#include <iostream>
#include "OrderBook.hpp"
#include "Order.hpp"

int main(int argc, char *argv[]) {
    OrderBook orderBook;

    Order o1(1, 10, 100, false);
    Order o2(2, 20, 40, true);

    orderBook.proccessOrder(o1);
    orderBook.proccessOrder(o2);

    orderBook.showBook();

    std::cin.get();
}