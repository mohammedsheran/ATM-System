#pragma once

#include <iostream>	
using namespace std;

namespace client
{
	const string clientsFileName{ "Clients.txt" };

	struct ST_Client
	{
		string accountNumber{};
		string pinCode{};
		string fullName{};
		string phoneNumber{};

		double accountBalance{};

		bool deletionFlag{};
	};

	extern ST_Client* currentClient;
	extern vector <ST_Client> vClients;

	ST_Client ConvertLineToClientRecord(const string&, const string & = "#:#");

	string ConvertClientRecordToLine(const ST_Client&, const string & = "#:#");

	vector <ST_Client> LoadClientsRecordFromFile(const string&);

	bool SaveClientsRecordToFile(const string&, const vector <ST_Client>&);

	ST_Client* FindClientByAccountNumberAndPin(vector <ST_Client>&, const string&, const string&);
}