
#include <iostream>
#include <string>
#include "ATMMenu.h"
#include "Utilities.h"
#include "Login.h"
#include "Input.h"
#include "Transactions.h"
#include "Client.h"
using namespace std;

namespace atmMenu
{
	void ShowCheckBalanceScreen()
	{
		utilities::PrintScreenHeader("Check Balance Screen");

		transactions::ShowUserBalance(client::currentClient->accountBalance);
	}

	void ShowDepositScreen()
	{
		utilities::PrintScreenHeader("Deposit Screen");

		double amount{ input::ReadDouble("\n Enter a deposit amount: ") };

		while (amount <= 0)
		{
			cout << "\n Amount must be greater than zero.";
			amount = input::ReadDouble("\n Enter another deposit amount: ");
		}

		transactions::UpdateClientBalance(client::vClients, amount);
	}

	void ShowWithdrawScreen()
	{
		utilities::PrintScreenHeader("Withdraw Screen");

		int amount{ input::ReadNumberInRange("\n Enter a withdraw amount multiple of 5's [" + to_string(5) + "-" + to_string(client::currentClient->accountBalance) + "]: ", 5, static_cast<int>(client::currentClient->accountBalance)) };

		while (amount % 5 != 0)
		{
			cout << "\n Amount must be a multiple of 5.";
			amount = input::ReadNumberInRange("\n Enter another withdraw amount multiple of 5's [" + to_string(5) + "-" + to_string(client::currentClient->accountBalance) + "]: ", 1, static_cast<int>(client::currentClient->accountBalance));
		}

		transactions::UpdateClientBalance(client::vClients, -amount);
	}

	int PerformQuickWithdrawOptions(EN_QuickWithdrawOptions option)
	{
		switch (option)
		{
		case atmMenu::EN_QuickWithdrawOptions::Twinty:
			return 20;
		case atmMenu::EN_QuickWithdrawOptions::Fifty:
			return 50;
		case atmMenu::EN_QuickWithdrawOptions::Hundred:
			return 100;
		case atmMenu::EN_QuickWithdrawOptions::TowHubdred:
			return 200;
		case atmMenu::EN_QuickWithdrawOptions::FourHundred:
			return 400;
		case atmMenu::EN_QuickWithdrawOptions::SixHundred:
			return 600;
		case atmMenu::EN_QuickWithdrawOptions::EightHundred:
			return 800;
		case atmMenu::EN_QuickWithdrawOptions::Thousand:
			return 1000;
		case atmMenu::EN_QuickWithdrawOptions::Exit:
			ShowAtmMenu();
			break;
		default:
			return 20;
		}
	}

	void ShowQuickWithdrawScreen()
	{
		utilities::PrintScreenHeader("ATM Menu Screen");

		cout << utilities::Tab(4) << "[1] 20."
			<< utilities::Tab(4) << "[6] 600.\n";

		cout << utilities::Tab(4) << "[2] 50."
			<< utilities::Tab(4) << "[7] 800.\n";

		cout << utilities::Tab(4) << "[3] 100."
			<< utilities::Tab(3) << "[8] 1000.\n";

		cout << utilities::Tab(4) << "[4] 200."
			<< utilities::Tab(3) << "[9] Exit.\n";

		cout << utilities::Tab(4) << "[5] 400.\n";

		cout << utilities::Divider(110) << '\n';

		cout << "\n Your balance is: " << client::currentClient->accountBalance;

		int amount{ PerformQuickWithdrawOptions(static_cast<EN_QuickWithdrawOptions>(input::ReadNumberInRange("\n What an amount to withdraw? (1- 9): ", 1, 9))) };

		if (amount > client::currentClient->accountBalance)
		{
			cout << "\n The amount exceeds your balance [" << client::currentClient->accountBalance << "].\n";
			return;
		}

		transactions::UpdateClientBalance(client::vClients, -amount);
	}

	void ShowChangePinScreen()
	{
		utilities::PrintScreenHeader("Change PIN Screen");

		string pinCode{ input::ReadString("\n Enter a new PIN code:") };

		while (pinCode.size() != 4)
		{
			cout << "\n Invalid PIN code. It must contain exactly 4 digits.";
			pinCode = input::ReadString("\n Enter another PIN code: ");
		}

		transactions::ChangeClientPin(client::vClients, pinCode);
	}

	void PerformAtmMenuOptions(EN_AtmMenuOptions option)
	{
		switch (option)
		{
		case atmMenu::EN_AtmMenuOptions::CheckBalance:
			ShowCheckBalanceScreen();
			break;
		case atmMenu::EN_AtmMenuOptions::Deposit:
			ShowDepositScreen();
			break;
		case atmMenu::EN_AtmMenuOptions::Withdraw:
			ShowWithdrawScreen();
			break;
		case atmMenu::EN_AtmMenuOptions::QuickWithdraw:
			ShowQuickWithdrawScreen();
			break;
		case atmMenu::EN_AtmMenuOptions::ChangePin:
			ShowChangePinScreen();
			break;
		default:
			ShowCheckBalanceScreen();
			break;
		}
	}

	void ShowAtmMenu() 
	{
		while (true)
		{
			utilities::PrintScreenHeader("ATM Menu Screen");

			cout << utilities::Tab(4) << "[1] Check Balance."
				<< utilities::Tab(2) << "[4] Quick Withdraw.\n";

			cout << utilities::Tab(4) << "[2] Deposit."
				<< utilities::Tab(3) << "[5] Change PIN Code.\n";

			cout << utilities::Tab(4) << "[3] Withdraw."
				<< utilities::Tab(3) << "[6] Logout.\n";

			cout << utilities::Divider(110) << '\n';

			atmMenu::EN_AtmMenuOptions option = static_cast<EN_AtmMenuOptions>(input::ReadNumberInRange(" What do you want to do? (1- 6): ", 1, 6));

			if (option == atmMenu::EN_AtmMenuOptions::Logout)
			{
				break;
			}

			PerformAtmMenuOptions(option);

			cout << "\n Press any key to return to atm menu...";
			system("pause>nul");
		}
	}
}
