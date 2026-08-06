
#include <iostream>
#include "ATMMenu.h"
#include "Utilities.h"
#include "Login.h"
#include "Input.h"
using namespace std;

namespace atmMenu
{
	void ReturnToAtmMenu()
	{
		cout << "\n Press any key to return to atm menu...";
		system("pause>nul");

		ShowAtmMenu();
	}

	void PerformAtmMenuOptions(EN_AtmMenuOptions option)
	{
		switch (option)
		{
		case atmMenu::EN_AtmMenuOptions::CheckBalance:
			break;
		case atmMenu::EN_AtmMenuOptions::Deposit:
			break;
		case atmMenu::EN_AtmMenuOptions::Withdraw:
			break;
		case atmMenu::EN_AtmMenuOptions::QuickWithdraw:
			break;
		case atmMenu::EN_AtmMenuOptions::ChangePin:
			break;
		case atmMenu::EN_AtmMenuOptions::Logout:
			login::Login();
			return;
		default:
			break;
		}

		ReturnToAtmMenu();
	}

	void ShowAtmMenu() 
	{
		utilities::PrintScreenHeader("ATM Menu Screen");

		cout << utilities::Tab(4) << "[1] Check Balance."
			 << utilities::Tab(2) << "[4] Quick Withdraw.\n";
				
		cout << utilities::Tab(4) << "[2] Deposit."
			 << utilities::Tab(3) << "[5] Change PIN Code.\n";
				
		cout << utilities::Tab(4) << "[3] Withdraw."
			 << utilities::Tab(3) << "[6] Logout.\n";

		cout << utilities::Divider(110) << '\n';

		PerformAtmMenuOptions(static_cast<EN_AtmMenuOptions>(input::ReadNumberInRange(" What do you want to do? (1- 6): ", 1, 6)));
	}
}
