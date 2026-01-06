
#pragma once
#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
    double balance;
    double interestRate;
    int numDeposits;
    int numWithdrawals;

public:
    BankAccount() : balance(0), interestRate(0), numDeposits(0), numWithdrawals(0) {}
    BankAccount(double b, double r) : balance(b), interestRate(r), numDeposits(0), numWithdrawals(0) {}

    double getBalance() const { return balance; }
    double getInterestRate() const { return interestRate; }
    int getNumDeposits() const { return numDeposits; }
    int getNumWithdrawals() const { return numWithdrawals; }
    void setBalance(double b) { balance = b; }
    void setInterestRate(double r) { interestRate = r; }
    void setNumDeposits(int n) { numDeposits = n; }
    void setNumWithdrawals(int n) { numWithdrawals = n; }

    virtual void deposit(double amount) {
        balance += amount;
        numDeposits++;
    }

    virtual void withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient funds for withdrawal." << endl;
        }
        else {
            balance -= amount;
            numWithdrawals++;
        }
    }

    virtual void calcInt() {
        double monthlyInterest = (balance * interestRate) / 12;
        balance += monthlyInterest;
    }

    virtual void print() const {
        cout << "Account Balance: $" << balance << endl;
        cout << "Number of Deposits: " << numDeposits << endl;
        cout << "Number of Withdrawals: " << numWithdrawals << endl;
        cout << "Interest Rate: " << interestRate * 100 << "%" << endl << endl;
    }
};
