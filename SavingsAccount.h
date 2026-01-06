
#pragma once
#include <iostream>
#include <string>
#include "BankAccount.h"
using namespace std;

class SavingsAccount : public BankAccount
{
private:
    bool status;
public:
    SavingsAccount() : BankAccount(), status(false) {}
    SavingsAccount(double b, double r) : BankAccount(b, r), status(false) {}

    void withdraw(double amount) {
        if (amount < 0) {
            throw NegativeAmountException(amount);
        }
        if (status == false) {
            cout << "Account is inactive. Cannot withdraw." << endl;
            return;
        }
        else {
            BankAccount::withdraw(amount);
        }
    }

    void deposit(double amount) {
        if (amount < 0) {
            throw NegativeAmountException(amount);
        }
        if (status == false && getBalance() + amount > 25) {
            status = true;
        }
        BankAccount::deposit(amount);
    }

    class NegativeAmountException : public exception {
    public:
        double amount;
        NegativeAmountException(double a) : amount(a) {}
        const char* what() const noexcept override {
            return "Negative amount exception";
        }
    };

    bool getStatus() const {
        return status;
    }

    void print() const {
        BankAccount::print();
        cout << "Account Status: " << (status ? "Active" : "Inactive") << endl;
    }
};
