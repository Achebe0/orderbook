//
// Created by Achebe on 2026-09-09.
//


#ifndef ORDERBOOK_TRADE_H
#define ORDERBOOK_TRADE_H
#include <chrono>
// defining the types
using Trade_Id = uint64_t;
using Trade_Price = double;
using Trade_Quantity = double;

class trade {
public:
    trade(const Trade_Id id, const Trade_Price price, const Trade_Quantity quantity): id(id), price(price), quantity(quantity)
{}
    Trade_Id getId() const;
    Trade_Price getPrice() const;
    Trade_Quantity getQuantity() const;


private:
    TradeId id;
    Price price;
    Trade_Quantity quantity;
    std::chrono::system_clock::time_point time_stamp();
};






#endif //ORDERBOOK_TRADE_H
