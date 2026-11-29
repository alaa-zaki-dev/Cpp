#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;
    int accountNumber;

public:
    BankAccount(int number, double initialBalance = 0) {
        accountNumber = number;
        balance = initialBalance;
    }

    void deposit(double amount) {
        if (amount <= 0) {
            cout << "Invalid deposit amount." << endl;
            return;
        }
        balance += amount;
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid withdrawal amount." << endl;
            return;
        }
        if (amount > balance) {
            cout << "Insufficient balance." << endl;
            return;
        }
        balance -= amount;
    }

    double getBalance() const {
        return balance;
    }

    int getAccountNumber() const {
        return accountNumber;
    }
};

int main() {
    BankAccount acc1(1001, 1000);
    acc1.deposit(900);
    acc1.withdraw(200);

    cout << "Account " << acc1.getAccountNumber()
         << " balance = " << acc1.getBalance() << endl;
    return 0;
}
