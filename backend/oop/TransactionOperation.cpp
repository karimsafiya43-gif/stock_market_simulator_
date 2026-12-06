#include "TransactionOperation.h"

std::string BuyOperation::getType() const {
    return "BUY";
}

double BuyOperation::calculateAmount(double price, int quantity) const {
    return price * quantity;
}

std::string BuyOperation::describe(const std::string& symbol, int quantity) const {
    return "Buying " + std::to_string(quantity) + " share(s) of " + symbol;
}

std::string SellOperation::getType() const {
    return "SELL";
}

double SellOperation::calculateAmount(double price, int quantity) const {
    return price * quantity;
}

std::string SellOperation::describe(const std::string& symbol, int quantity) const {
    return "Selling " + std::to_string(quantity) + " share(s) of " + symbol;
}
