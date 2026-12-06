# Exception Handling, Class Template, and Polymorphism

This feature demonstrates three C++ concepts in the stock market simulator:

- **Exception handling:** `TradingException`, `InvalidQuantityException`, and `InsufficientFundsException` provide domain-specific errors.
- **Class template:** `TradingValue<T>` can store and operate on cash values, quantities, or other numeric trading values.
- **Polymorphism:** `TransactionOperation` is an abstract base class implemented by `BuyOperation` and `SellOperation`.

The concepts are intentionally isolated in `backend/oop/` so existing modules remain unchanged.

Compile the demo:

```bash
g++ -std=c++17 backend/oop/TransactionOperation.cpp backend/oop/oop_concepts_demo.cpp -Ibackend/oop -o oop_demo
./oop_demo
```
