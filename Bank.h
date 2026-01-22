#pragma once
#include<iostream>
#include<string>
#include"Account.h"
using namespace std;
class Bank {
private:
	Account account[100];
	int accountscount;
public:
	Bank()
	{
		accountscount = 0;
	}
	int findAccount(int id, string password) {
		for (int i = 0; i < accountscount; i++) {
			if (account[i].get_id() == id && account[i].get_password() == password) {
				cout << "The Account Is Found";
				return i;
			}
				
		}
		cout << "The Account Not Found";
		return -1;
	}
	void AddAccount(Account a) {
		account[accountscount] = a;
		accountscount++;
		cout << "The Account Added Successfuly"<<endl;

	}
	void login() {
		int id;
		string password;
		cout << "Enter your id : " << endl;
		cin >> id;
		cout << "Enter your password : " << endl;
		cin >> password;
		int index = findAccount(id, password);
		if (index == -1) {
			cout << "Invalid ID or Password. Access Denied.\n";
			return;
		}
		else {
			cout << "login successful , welcome " << account[index].get_name();
			
		}
			int choice;
			cout << "\n############## MENU ################\n";
			cout << "1. Show Balance\n";
			cout << "2. Deposit\n";
			cout << "3. Withdraw\n";
			cout << "0. Exit\n";
			cout << "Enter choice: ";
			cin >> choice;
			switch (choice) {
			case 1:
				cout << account[index].showBalance();
				break;
			case 2: {
				double amount;
				cout << "Enter amount to deposit: ";
				cin >> amount;
				account[index].deposit(amount);
				cout << "Deposit successful!\n";
				break;
			}
			case 3: {
				double Amount;
				cout << "Enter amount to withdraw : " << endl;
				cin >> Amount;
				account[index].withdraw(Amount);
				break;
			}
			case 0: 
				cout << "loging out...";
				break;
			default: 
				cout << "Invalid choice. Try again.\n";
			
		}
	}
};
