
#pragma once
#include <iostream>
#include <string>
#include "BankAccount.h"
using namespace std;

class CheckingAccount : public BankAccount
{
public:
    CheckingAccount() : BankAccount() {}
    CheckingAccount(double b, double r) : BankAccount(b, r) {}

    void withdraw(double amount) {
        if (amount < 0) {
            throw NegativeAmountException(amount);
        }
        if (getBalance() < amount) {
            cout << "Insufficient funds for withdrawal. A service charge of $15 will be applied." << endl;
            setBalance(getBalance() - 15);
        }
        else {
            BankAccount::withdraw(amount);
        }
    }

    void deposit(double amount) {
        if (amount < 0) {
            throw NegativeAmountException(amount);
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

    void print() const {
        BankAccount::print();
        cout << "Account Type: Checking Account" << endl;
    }
};
