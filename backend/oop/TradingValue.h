#pragma once
#include <stdexcept>

// Class template: stores and validates a value in a stock trading context.
template <typename T>
class TradingValue {
private:
    T value;

public:
    explicit TradingValue(T initialValue) : value(initialValue) {}

    T getValue() const {
        return value;
    }

    void setValue(T newValue) {
        value = newValue;
    }

    T add(T amount) const {
        return value + amount;
    }

    T subtract(T amount) const {
        if (amount > value) {
            throw std::invalid_argument("Amount exceeds the stored trading value");
        }
        return value - amount;
    }
};
