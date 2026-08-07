#pragma once

#include <iostream>
#include <vector>
#include "Client.h"
using namespace std;

namespace transactions
{
	void ShowUserBalance(const double&);

	bool UpdateClientBalance(const double&);

	bool ChangeClientPin(const string&);
}
