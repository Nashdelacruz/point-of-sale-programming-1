#include <iostream>
#include <string>
#include <vector>
#include <conio.h>
#include "DATABASE.h"

using namespace std;

#pragma once

#ifndef USERACCOUNTS_H
#define USERACCOUNTS_H

inline string usernameLogin;
inline string passwordLogin;


inline void Login() {
	char a;

	cout << "Sign In" << endl;
	cout << "Username: ";
	cin >> usernameLogin;
	cout << "Password: ";
	cin >> passwordLogin;
	Authentication();
}

inline void onLoginError() {
	cout << "Wrong Username of Password";
	Login();
}



#endif // USERACCOUNTS_H
