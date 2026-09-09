#include "order.h"

OrderSide order::getSide() const {
    return side;
}
int order:: getId() const {
    return id;
}

OrderType order:: getType() const {
    return type;
}

OrderStatus order:: getStatus() const {
    return status;
}

double order :: getQuantity() const {
    return quantity;
}

double order::getPrice() const {
    return price;
}

double order::getRemainingQuantity() const {
    return remaining_quantity;
}