#pragma once
#include <string>

// Base class for polymorphic transaction types.
class TransactionOperation {
public:
    virtual ~TransactionOperation() = default;

    virtual std::string getType() const = 0;
    virtual double calculateAmount(double price, int quantity) const = 0;
    virtual std::string describe(const std::string& symbol, int quantity) const = 0;
};

class BuyOperation : public TransactionOperation {
public:
    std::string getType() const override;
    double calculateAmount(double price, int quantity) const override;
    std::string describe(const std::string& symbol, int quantity) const override;
};

class SellOperation : public TransactionOperation {
public:
    std::string getType() const override;
    double calculateAmount(double price, int quantity) const override;
    std::string describe(const std::string& symbol, int quantity) const override;
};
