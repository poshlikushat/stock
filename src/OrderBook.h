#ifndef ORDERBOOK_H
#define ORDERBOOK_H
#include <unordered_map>
#include <map>
#include <vector>
#include <mutex>
#include "Order.h"

class OrderBook {
  	std::unordered_map<OrderId, std::multimap<double, Order>::iterator> indexBid;	// buy-ордера
	std::unordered_map<OrderId, std::multimap<double, Order>::iterator> indexAsk;	// sell-ордера

  	std::multimap<double, Order, std::greater<double>> 	bids;	// покупатели (лучшая цена первая)
	std::multimap<double, Order>						asks;	// продавцы (худшая цена первая)

	std::mutex m;

	std::vector<Trade> matchOrder(const Order& order, int currentTime) {
		std::vector<Trade> trades;
		// Matching logic to be implemented
		return trades;
	}

  	public:
		std::vector<Trade> addOrder(const Order& order, int currentTime) {
            std::lock_guard<std::mutex> lk(m);
			return matchOrder(order, currentTime);
		};
};

#endif //ORDERBOOK_H
