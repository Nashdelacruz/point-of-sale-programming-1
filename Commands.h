#include <iostream>
#include <string>
#include "UserAccounts.h"
#pragma once

using namespace std;

#ifndef COMMANDS.h

void cmdLoggedOut() {
	string cmd;
	cout << "sys: ";
	cin >> cmd;
	cout << endl;

	if (cmd == "login") {
		Login();
	}
	else if (cmd == "help") {
		cout << "List of Commands\nlogin - Initialize User Sign In\nhelp - Display list of commands\nexit - Quit the Program" << endl;
		cmdLoggedOut();
	}
	else if (cmd == "exit") {
		cout << "Terminating the program...";
	}
	else if (cmd == "version") {
		cout << "Point of Sale System v 1.0" << endl;
		cmdLoggedOut();
	}
	else if (cmd == "cls") {
		std::cout << "\033[2J\033[1;1H";
		cout.flush();
		cmdLoggedOut();
	}
	else {
		cout << "Invalid command" << endl;
		cmdLoggedOut();
	}
}


void Startup() {
	cout << "Point of Sale System v 1.0" << endl;
	cout << "Copyright 2026, Group Inc." << endl;
	cout << "Contributors: Nash Dela Cruz, Marion Pulido, Denmark Bilolo, Kenn Cabato, Tyron Fernandez, and Tricia Nicole" << endl;
	cout << "To get started, please type login command. For more commands, kindly use help command." << endl;
	cmdLoggedOut();
}


#endif // !COMMANDS.h

