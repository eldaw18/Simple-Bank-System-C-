#pragma once
#include<string>
#include<iostream>
using namespace std;
class Account {
	int id;
	string name;
	double balance;
	string password;
public:
	Account(int id=0, string name="un_defined", string password="0", double balance = 0)
	{
		this->id = id;
		this->name = name;
		this->password = password;
		this->balance = balance;
	}
	int get_id() {
		return id;
	}
	string get_password() {
		return password;
	}
	string get_name() {
		return name;
	}
	void set_id(int id) {
		this->id = id;

	}
	void set_password(string password) {
		this->password = password;

	}


	double deposit(double amount) {
		balance += amount;
		return balance;
	}
	double withdraw(double amount) {
		if (amount <= balance) {
			balance -= amount;
			return balance;
		}
		else {
			cout << "There is not enough balance";
			return balance;
		}
	}
	void set_balance(double balance)
	{
		if (balance < 0)
			balance = 0;
		else {
			this->balance = balance;
		}
		
	}
	 double showBalance() {
		return balance;
	}

};
