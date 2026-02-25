## C++ Limit Order Book

A high performance matching engine core simulating a financial exchange Limit Order Book (LOB). 

### Features
* **Price Priority:** Implemented using `std::priority_queue` with custom operator overloading for Min Heap (Asks) and Max Heap (Bids) to ensure `O(1)` access to the best market prices.
* **Partial Fills:** Safely processes incoming orders that span multiple resting orders, dynamically calculating `std::min` quantities and adjusting the book state without ghost shares.