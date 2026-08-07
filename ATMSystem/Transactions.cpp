
#include <iostream>
#include "Transactions.h"
#include "Input.h"
using namespace std;

namespace transactions
{
	void ShowUserBalance(const double& accountBalance)
	{
		cout << "\n Your balance is: " << accountBalance << '\n';
	}
	
	bool UpdateClientBalance(const double& amount)
	{
		char answer{ input::ReadChar("\n Are you sure you want to perform this transaction? (y/N): ")};

		if (tolower(answer) != 'y')
		{
			cout << "\n Opertaion cancelled.\n";
			return {};
		}

		double oldAmount{ client::currentClient->accountBalance };

		client::currentClient->accountBalance += amount;

		if (client::SaveClientsRecordToFile(client::clientsFileName, client::vClients))
		{
			cout << "\n Done successfully. New balance is: " << client::currentClient->accountBalance << endl;
			return true;
		}
		
		client::currentClient->accountBalance = oldAmount;

		cout << "\n Deposit failed. Your balance was not updated." << endl;
		return {};
	}

	bool ChangeClientPin(const string& newPinCode)
	{
		char answer{ input::ReadChar("\n Are you sure you want to perform this transaction? (y/N): ") };

		if (tolower(answer) != 'y')
		{
			cout << "\n Opertaion cancelled.\n";
			return {};
		}

		string oldPinCode{ client::currentClient->pinCode };

		client::currentClient->pinCode = newPinCode;

		if (client::SaveClientsRecordToFile(client::clientsFileName, client::vClients))
		{
			cout << "\n Done successfully. Your PIN code has been changed." << endl;
			return true;
		}

		client::currentClient->pinCode = oldPinCode;

		cout << "\n Failed to update your PIN code." << endl;
		return {};
	}
}