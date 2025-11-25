
#ifndef ORDER_H
#define ORDER_H
#include <iostream>
enum class OrderType {Market, Limit};
enum class OrderSide {Buy, Sell};

using OrderId = std::size_t;

struct Trade {
    int buyerId;
    int sellerId;
    double price;
    int quantity;
    int executedAt;
};

struct Order {
    int brokerId;
    OrderType type;
    OrderSide side;
    OrderId id;
    int quantity;
    double price;
    int createdAt;
};

#endif //ORDER_H
