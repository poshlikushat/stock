#ifndef BROKER_H
#define BROKER_H
#include "Exchange.h"

class Broker {
protected:
	int _id;
	double _cash;
	int _inventory;
	Exchange& _exchange;
public:
	Broker(int id, double cash, int inv, Exchange& ex) : _id(id), _cash(cash), _inv(inv), _ex(ex) {}

	virtual ~Broker() = default;
	virtual  = 0;	
};

class GamblerBroker : public Broker {
	void step(int currentTime) override {
		// максимально частая торговля
        // придумай простую рандомную стратегию:
        //  - случайно решить, купить или продать
        //  - сгенерировать цену вокруг некой "справедливой"
        //  - сформировать Order
        Order o;
        o.brokerId = id;
        // ...
        exchange.submitOrder(o, currentTime);
	}
};

class BigFishBroker : public Broker {
    double profitThreshold;
public:
    BigFishBroker(int id, double cash, int inv, Exchange& ex, double threshold)
        : Broker(id, cash, inv, ex), profitThreshold(threshold) {}

    void step(int currentTime) override {
        // анализируем историю сделок, ищем возможность продать с профитом>threshold
        auto trades = exchange.getTradesSnapshot();
        // какая-то логика...
    }
};

#endif //BROKER_H
