#ifndef EXCHANGE_H
#define EXCHANGE_H

#include <ctime>
#include <atomic>
#include <mutex>
#include "OrderBook.h"
#include "Order.h"

class Exchange {
	OrderBook book;
	std::mutex tradesMutex;
	std::vector<Trade> allTrades;
public:
	std::vector<Trade> submitOrder(const Order& order, int currentTime) {
		auto trades = book.addOrder(order, currentTime);
		{	// отдельная область видимости
			std::lock_guard(std::mutex) lk(tradesMutex); 
			allTrades.insert(allTrades.end(), trades.begin(), trades.end());
		}	// при выходе из нее, lk вызывает mutex.unlock()
		return trades;
	}

}

#endif //EXCHANGE_H
