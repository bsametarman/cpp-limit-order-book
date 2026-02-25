#include <queue>
#include "Order.hpp"
#include "MinComparator.hpp"
#include "MaxComparator.hpp"

class OrderBook
{
private:
    // max priortiy
    std::priority_queue<Order, std::vector<Order>, MaxComparator> bids;
    // min priortiy queue
    std::priority_queue<Order, std::vector<Order>, MinComparator> asks;

public:
    OrderBook() {};

    void proccessOrder(Order &newOrder) {
        if(newOrder.isBuy) {
            while(newOrder.quantity > 0 &&!asks.empty() && newOrder.price >= asks.top().price) {
                Order askTop = asks.top();
                asks.pop();

                uint32_t tradeQuantity = std::min(newOrder.quantity, askTop.quantity);
                std::cout << "Buy trade executed at price: " << askTop.price <<  " Quantity: " << tradeQuantity << std::endl;
                newOrder.quantity -= tradeQuantity;
                askTop.quantity -= tradeQuantity;

                if(askTop.quantity > 0) {
                    asks.push(askTop);
                }
            }
            if(newOrder.quantity > 0) {
                bids.push(newOrder);
            }
        }
        else {
            while(newOrder.quantity > 0 && !bids.empty() && newOrder.price <= bids.top().price) {
                Order bidTop = bids.top();
                bids.pop();

                uint32_t tradeQuantity = std::min(newOrder.quantity, bidTop.quantity);
                std::cout << "Sell trade executed at price: " << bidTop.price << " Quantity:" << tradeQuantity << std::endl;

                bidTop.quantity -= tradeQuantity;
                newOrder.quantity -= tradeQuantity;

                if(bidTop.quantity > 0) {
                    bids.push(bidTop);
                }
            }
            if(newOrder.quantity > 0) {
                asks.push(newOrder);
            }
        }
    }

    // Clears queues !!!
    void showBook() {
        std::cout << "--- Bids ---" << std::endl;
        while(!bids.empty()) {
            std::cout << "Price: " << bids.top().price << " / Quantity: " << bids.top().quantity << std::endl;
            bids.pop();
        }
        std::cout << "--- Asks ---" << std::endl;
        while(!asks.empty()) {
            std::cout << "Price: " << asks.top().price << " / Quantity: " << asks.top().quantity << std::endl;
            asks.pop();
        }
    }
};
