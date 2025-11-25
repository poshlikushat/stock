//
// Created by Куимов Михаил on 13.11.2025.
//

#ifndef ORDER_H
#define ORDER_H
#include <iostream>
enum class OrderType {Market, Limit};
enum class OrderSide {Buy, Sell};

struct OrderId {
  size_t value;
};

struct Trade {
    int buyerId;
    int sellerId;
    double price;
    int quantity;
    int executedAt;
    int remaining;
};

struct Order {
  int BrokerId;
  OrderType type;
  OrderSide side;
  OrderId id;
  Trade trade;
  int createdAt;
};

#endif //ORDER_H
