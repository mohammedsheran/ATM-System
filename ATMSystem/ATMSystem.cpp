
#include <iostream>
#include "Input.h"
#include "Utilities.h"
#include "Login.h"
using namespace std;

int main()
{
	if (login::Login())
	{
		cout << "\n Success Login.";
	}
	else
	{
		cout << "\n Faild Login.";
	}
	
	cout << endl;

	system("pause>nul");
}