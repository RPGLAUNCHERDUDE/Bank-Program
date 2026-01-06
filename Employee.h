
#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "BankAccount.h"
#include "SavingsAccount.h"
#include "CheckingAccount.h"
using namespace std;

class Employee
{
private:
    string name;
    string ssn;
    vector<BankAccount*> accounts;

public:
    Employee() : name(""), ssn("") {
        accounts.push_back(nullptr);
    }
    Employee(string n, string s) : name(n), ssn(s) {
        accounts.push_back(nullptr);
    }

    void addAccount(BankAccount* account) {
        accounts.push_back(account);
    }

    virtual double earnings() const = 0;

    virtual void print() const {
        cout << "Employee Name: " << name << endl;
        cout << "Employee SSN: " << ssn << endl;
        for (size_t i = 0; i < accounts.size(); i++) {
            if (accounts[i] != nullptr) {
                accounts[i]->print();
            }
        }
    }

    string getName() const {
        return name;
    }
    void setName(string n) {
        name = n;
    }
    string getSSN() const {
        return ssn;
    }
    void setSSN(string s) {
        ssn = s;
    }
    vector<BankAccount*> getAccounts() const {
        return accounts;
    }
};

class SalariedEmployee : public Employee {
private:
    double salary;

public:
    SalariedEmployee() : Employee(), salary(0) {};
    SalariedEmployee(string n, string s, double sal) : Employee(n, s), salary(sal) {};
    double earnings() const override {
        return salary;
    }
    void print() const override {
        Employee::print();
        cout << "Salary: $" << salary << endl;
    }
};

class HourlyEmployee : public Employee {
private:
    int hours;
    double wage;

public:
    HourlyEmployee() : Employee(), hours(0), wage(0) {};
    HourlyEmployee(string n, string s, int h, double w) : Employee(n, s), hours(h), wage(w) {};
    double earnings() const override {
        if (hours <= 40) {
            return wage * hours;
        }
        else {
            return (40 * wage) + ((hours - 40) * wage * 1.5);
        }
    }
    void print() const override {
        Employee::print();
        cout << "Hours Worked: " << hours << endl;
        cout << "Hourly Wage: $" << wage << endl;
        cout << "Earnings: $" << earnings() << endl;
    }
};

class CommissionEmployee : public Employee {
private:
    double commissionRate;
    double grossSales;

public:
    CommissionEmployee() : Employee(), commissionRate(0), grossSales(0) {};
    CommissionEmployee(string n, string s, double c, double g) : Employee(n, s), commissionRate(c), grossSales(g) {};
    double earnings() const override {
        return commissionRate * grossSales;
    }
    void print() const override {
        Employee::print();
        cout << "Commission Rate: " << commissionRate * 100 << "%" << endl;
        cout << "Gross Sales: $" << grossSales << endl;
        cout << "Earnings: $" << earnings() << endl;
    }
};
