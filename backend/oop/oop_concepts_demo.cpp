#include "TradingValue.h"
#include "Exceptions.h"
#include "TransactionOperation.h"

#include <iostream>
#include <memory>

void executeTrade(const TransactionOperation& operation,
                  const std::string& symbol,
                  double price,
                  int quantity,
                  double availableCash) {
    if (quantity <= 0) {
        throw InvalidQuantityException("Quantity must be greater than zero");
    }

    double amount = operation.calculateAmount(price, quantity);

    if (operation.getType() == "BUY" && amount > availableCash) {
        throw InsufficientFundsException("Insufficient cash for this purchase");
    }

    std::cout << operation.describe(symbol, quantity)
              << " for a total of $" << amount << '\n';
}

int main() {
    try {
        TradingValue<double> cash(10000.0);
        TradingValue<int> shares(20);

        std::cout << "Cash: $" << cash.getValue() << '\n';
        std::cout << "Shares: " << shares.getValue() << '\n';

        std::unique_ptr<TransactionOperation> buy = std::make_unique<BuyOperation>();
        executeTrade(*buy, "TCS", 3500.0, 2, cash.getValue());

        std::unique_ptr<TransactionOperation> sell = std::make_unique<SellOperation>();
        executeTrade(*sell, "INFY", 1800.0, 3, cash.getValue());

        executeTrade(*buy, "RELIANCE", 2500.0, 100, cash.getValue());
    } catch (const InvalidQuantityException& error) {
        std::cerr << "Invalid quantity: " << error.what() << '\n';
    } catch (const InsufficientFundsException& error) {
        std::cerr << "Trade rejected: " << error.what() << '\n';
    } catch (const TradingException& error) {
        std::cerr << "Trading error: " << error.what() << '\n';
    } catch (const std::exception& error) {
        std::cerr << "Unexpected error: " << error.what() << '\n';
    }

    return 0;
}
