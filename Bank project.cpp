#include<iostream>
#include"Account.h"
#include"Bank.h"
using namespace std;
int main()
{
	Account a1(1,"mohamed eldaw","mxj11", 50000);
	Account a2(2, "ahmed eldaw", "123", 20000);
	Account a3(5, "Osama ", "4478", 10000);
	Bank b;
	b.AddAccount(a1);
	b.AddAccount(a2);
	b.AddAccount(a3);
	b.login();

}