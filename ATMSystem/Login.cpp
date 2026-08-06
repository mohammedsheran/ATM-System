
#include <iostream>
#include <vector>
#include "Client.h"
#include "Utilities.h"
#include "Input.h"
using namespace std;

namespace login
{
	client::ST_Client* ClientAuthenticate(vector <client::ST_Client>& vClients) {
		string accountNumber{ input::ReadString("\n Enter account number: ") };
		string pinCode{ input::ReadString(" Enter PIN code      : ") };

		return client::FindClientByAccountNumberAndPin(vClients, accountNumber, pinCode);
	}

	bool Login()
	{
		utilities::PrintScreenHeader("Login Screen");

		vector <client::ST_Client> vClients{ client::LoadClientsRecordFromFile(client::clientsFileName) };

		short attemptsLeft{ 3 };

		do
		{
			client::ST_Client* foundClient{ ClientAuthenticate(vClients) };

			if (!foundClient)
			{
				--attemptsLeft;

				cout << "\n Invalid account number or pin code.";

				if (attemptsLeft == 0)
				{
					cout << "\n You have exceeded the maximum number of login attempts.\n";
				}
				else
				{
					cout << "\n You have " << attemptsLeft << " attempts left.\n";
				}
			}
			else
			{
				client::currentClient = *foundClient;
				return true;
			}

		} while (attemptsLeft > 0);

		return {};
	}
}
