
#include <iostream>	
#include <vector>
#include <string>
#include <fstream>
#include "Client.h"
#include "Utilities.h"
using namespace std;

namespace client
{
	ST_Client* currentClient{};

	extern vector <ST_Client> vClients{};

	ST_Client ConvertLineToClientRecord(const string& recordLine, const string& delimiter)
	{
		ST_Client client{};

		vector <string> vString{ utilities::SplitString(recordLine, delimiter) };

		if (vString.size() != 5)
		{
			return {};
		}

		client.accountNumber = vString[0];
		client.pinCode = vString[1];
		client.fullName = vString[2];
		client.phoneNumber = vString[3];
		client.accountBalance = stod(vString[4]);

		return client;
	}

	string ConvertClientRecordToLine(const ST_Client& client, const string& separator)
	{
		string recordLine{};

		recordLine = client.accountNumber + separator;
		recordLine += client.pinCode + separator;
		recordLine += client.fullName + separator;
		recordLine += client.phoneNumber + separator;
		recordLine += to_string(client.accountBalance);

		return recordLine;
	}

	vector <ST_Client> LoadClientsRecordFromFile(const string& clientsFileName)
	{
		vector <ST_Client> vClients{};

		ifstream file{ clientsFileName };

		if (!file)
		{
			cout << "\nFaild to client file.\n";
			return {};
		}

		string recordLine{};

		while (getline(file, recordLine))
		{
			vClients.push_back(move(ConvertLineToClientRecord(recordLine)));
		}

		file.close();

		return vClients;
	}

	bool SaveClientsRecordToFile(const string& clientsFileName, const vector <ST_Client>& vClients)
	{
		ofstream file{ clientsFileName };

		if (!file)
		{
			cout << "\nFaild to client file.\n";
			return {};
		}

		for (const auto& client : vClients)
		{
			if (!client.deletionFlag)
			{
				file << ConvertClientRecordToLine(client) << '\n';
			}
		}

		file.close();

		return true;
	}

	ST_Client* FindClientByAccountNumberAndPin(vector <ST_Client>& vClients, const string& accountNumber, const string& pinCode)
	{
		if (vClients.empty())
		{
			return {};
		}

		for (auto& client : vClients)
		{
			if (client.accountNumber == accountNumber && client.pinCode == pinCode)
			{
				return &client;
			}
		}

		return {};
	}
}