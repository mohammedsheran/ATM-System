
#include <iostream>
#include "Input.h"
#include "Utilities.h"
#include "Login.h"
#include "ATMMenu.h"
using namespace std;

int main()
{
	while (login::Login())
	{
		atmMenu::ShowAtmMenu();
	}

	cout << "\n Too many failed login attempts.\n";
	
	cout << endl;

	system("pause>nul");
}