
#include <iostream>
#include "Input.h"
#include "Utilities.h"
#include "Login.h"
#include "ATMMenu.h"
using namespace std;

int main()
{
	if (login::Login())
	{
		atmMenu::ShowAtmMenu();
	}
	else
	{
		cout << "\n Too many failed login attempts.\n";
	}
	
	cout << endl;

	system("pause>nul");
}