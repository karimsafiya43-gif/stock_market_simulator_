#pragma once
#include <stdexcept>
#include <string>

class TradingException : public std::runtime_error {
public:
    explicit TradingException(const std::string& message)
        : std::runtime_error(message) {}
};

class InvalidQuantityException : public TradingException {
public:
    explicit InvalidQuantityException(const std::string& message)
        : TradingException(message) {}
};

class InsufficientFundsException : public TradingException {
public:
    explicit InsufficientFundsException(const std::string& message)
        : TradingException(message) {}
};
