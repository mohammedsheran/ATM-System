#pragma once

#include <iostream>	
using namespace std;

namespace client
{
	struct ST_Client
	{
		string accountNumber{};
		string pinCode{};
		string fullName{};
		string phoneNumber{};

		double accountBalance{};
	};
}