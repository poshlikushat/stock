//
// Created by Куимов Михаил on 13.11.2025.
//

#ifndef ORDERBOOK_H
#define ORDERBOOK_H
#include <unordered_map>
#include <map>
#include <vector>
#include "Order.h"

class OrderBook {
  	std::unordered_map<OrderId, std::multimap<double, Order>::iterator> indexBid;
	std::unordered_map<OrderId, std::multimap<double, Order>::iterator> indexAsk;
  	std::multimap<double, Order, std::greater<double>> 					bids;
	std::multimap<double, Order> 										asks;

  	public:
		std::vector<Trade> addOrder(const Order& order, int currentTime) {
            std::vector<Trade> trades;
		};
};

#endif //ORDERBOOK_H
