#include <iostream>
#include <string>
#include <conio.h>
#include <vector>
#pragma once

#ifndef DATABASE_H
#define DATABASE_H

using namespace std;

extern string usernameLogin;
extern string passwordLogin;
void onLoginError();

struct User {
	int id;
	string name;
	string password;
	bool isAdmin;
	bool isAccountant;
	bool isStaff;
	bool isCustomer;
};

inline vector<User> USERS = {
	{ 1, "admin", "test123", true, true, true, true },
	{ 2, "accountant", "test123", false, true, true, true },
	{ 3, "staff", "staff123", false, false, true, true },
	{ 4, "guest", "123", false, false, false, false }
};

inline void Authentication() {
	if (usernameLogin == USERS[0].name && passwordLogin == USERS[0].password) {
		cout << "Welcome Admin!" << endl;
	}
	else if (usernameLogin == USERS[1].name && passwordLogin == USERS[1].password) {
		cout << "Welcome Accountant!" << endl;
	}
	else if (usernameLogin == USERS[2].name && passwordLogin == USERS[2].password) {
		cout << "Welcome Staff!" << endl;
	}
	else if (usernameLogin == USERS[3].name && passwordLogin == USERS[3].password) {
		cout << "Welcome Guest!" << endl;
	}
	else {
		onLoginError();
	}
}

#endif // DATABASE_H


