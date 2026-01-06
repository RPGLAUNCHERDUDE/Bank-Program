
#include "BankAccount.h"
#include "CheckingAccount.h"
#include "SavingsAccount.h"
#include "Employee.h"
#include "Bank.h"
#include<iostream>
#include<string>

using namespace std;

int main()
{
	Bank bank;

	bank.setName("Bank of Houston");

	Employee *e1, *e2, *e3;

	e1 = new SalariedEmployee("Mike", "98765869", 3000);
	e1->setName("John");
	e1->setSSN("123456789");
	e1->addAccount(new CheckingAccount(100,0.05));
	e1->addAccount(new CheckingAccount(200, 0.03));
	e1->addAccount(new SavingsAccount(100, 0.06));
	bank.addCustomer(e1);

	e2 = new HourlyEmployee("John", "2323244546", 30, 45);
	e2->setName("Joe");
	e2->setSSN("111223333");
	e2->addAccount(new CheckingAccount(50,0.05));
	e2->addAccount(new CheckingAccount(100, 0.03));
	e2->addAccount(new SavingsAccount(500, 0.06));
	bank.addCustomer(e2);
	

    e3 = new CommissionEmployee("Amy", "222334567", 0.2, 10000);
	e3->setName("Amy");
	e3->setSSN("222334567");
	e3->addAccount(new CheckingAccount(150,0.05));
	e3->addAccount(new CheckingAccount(600, 0.03));
	e3->addAccount(new SavingsAccount(700, 0.06));
	bank.addCustomer(e3);

	bank.print();
	
	bank.printCustomers();

	Employee *emp;
	emp = bank.findCustomerByName("Joe");
	emp->print();

}
