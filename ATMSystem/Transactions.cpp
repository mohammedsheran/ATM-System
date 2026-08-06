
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
	
	bool UpdateClientBalance(const vector<client::ST_Client>& vClients, const double& amount)
	{
		char answer{ input::ReadChar("\n Are you sure you want to perform this transaction? (y/N): ")};

		if (tolower(answer) != 'y')
		{
			cout << "\n Opertaion cancelled.\n";
			return {};
		}

		client::currentClient->accountBalance += amount;

		if (client::SaveClientsRecordToFile(client::clientsFileName, vClients))
		{
			cout << "\n Done successfully. New balance is: " << client::currentClient->accountBalance << endl;
			return true;
		}
		
		cout << "\n Deposit failed. Your balance was not updated." << endl;
		return {};
	}

	bool ChangeClientPin(const vector<client::ST_Client>& vClients, const string& newPinCode)
	{
		char answer{ input::ReadChar("\n Are you sure you want to perform this transaction? (y/N): ") };

		if (tolower(answer) != 'y')
		{
			cout << "\n Opertaion cancelled.\n";
			return {};
		}

		client::currentClient->pinCode = newPinCode;

		if (client::SaveClientsRecordToFile(client::clientsFileName, vClients))
		{
			cout << "\n Done successfully. Your PIN code has been changed." << endl;
			return true;
		}

		cout << "\n Failed to update your PIN code." << endl;
		return {};
	}
}