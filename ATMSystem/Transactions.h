#pragma once

#include <iostream>
#include <vector>
#include "Client.h"
using namespace std;

namespace transactions
{
	void ShowUserBalance(const double&);

	bool UpdateClientBalance(const vector<client::ST_Client>&, const double&);

	bool ChangeClientPin(const vector<client::ST_Client>&, const string&);
}
