# C++ Practice

Practice for C++ and object-oriented programming. The current example is a simple `BankAccount` class.

## BankAccount

A class that models a basic bank account.

**Data (private)**
- `accountNumber`: the account number
- `balance`: the current balance

**Methods**
- `deposit(amount)`: adds money, and rejects zero or negative amounts
- `withdraw(amount)`: removes money, and rejects invalid amounts or amounts larger than the balance
- `getBalance()`: returns the current balance
- `getAccountNumber()`: returns the account number

## Concepts practiced

Classes and objects · encapsulation (`private` / `public`) · constructors with default parameters · `const` member functions · input validation

## Example

```cpp
BankAccount acc1(1001, 1000);
acc1.deposit(900);
acc1.withdraw(200);
```

Output:

```
Account 1001 balance = 1700
```

## How to run

```bash
g++ main.cpp -o main
./main
```

On Windows, run `main.exe` instead of `./main`.

## Tech

C++
