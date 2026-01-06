#pragma once
#include <iostream>
#include<string>
#include "Employee.h"
#include "BankAccount.h"
#include "CheckingAccount.h"
#include "SavingsAccount.h"
using namespace std;
class Bank {
protected:
	string name;
public:
	// default constructor
	Bank() : name("") {
		for (int i = 0; i < 3; i++) {
			customers[i] = nullptr;
		}
	}
	// constructor with parameters
	Bank(string name) : name(name) {
		for (int i = 0; i < 3; i++) {
			customers[i] = nullptr;
		}
	}
	
	// get the name of the bank
	string getName() {
		return name;
	}
	// set the name of the bank
	void setName(string name) {
		this->name = name;
	}
	// customers: a list of employees. At least 3 employees, one salaried Employee, one hourly employee, and one commission employee
	Employee* customers[3];
	// add an employee to the list of customers
	void addCustomer(Employee* emp) {
		for (int i = 0; i < 3; i++) {
			if (customers[i] == nullptr) {
				customers[i] = emp;
				break;
			}
		}
	}
	Employee * findCustomerByName(string name) {
	for (int i = 0; i < 3; i++) {
		if (customers[i] != nullptr && customers[i]->getName() == name) {
			return customers[i];
		}
	}
	return nullptr;
}
	// display employees information in the customers list. The information
	// includes name, ssn, earnings, and accounts information.
	void printCustomers() {
		for (int i = 0; i < 3; i++) {
			if (customers[i] != nullptr) {
				customers[i]->print();
			}
		}
	}
	// display the name of the bank
	void print() {
		cout << "Bank Name: " << name << endl;
	}
	
	// destructor
	~Bank() {
		for (int i = 0; i < 3; i++) {
			if (customers[i] != nullptr) {
				delete customers[i];
			}
		}
	}
	
};
