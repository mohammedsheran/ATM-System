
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
}
