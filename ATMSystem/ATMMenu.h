#pragma once

namespace atmMenu
{
	enum class EN_AtmMenuOptions
	{
		CheckBalance = 1,
		Deposit,
		Withdraw,
		QuickWithdraw,
		ChangePin,
		Logout
	};

	enum class EN_QuickWithdrawOptions
	{
		Twinty = 1,
		Fifty,
		Hundred,
		TowHubdred,
		FourHundred,
		SixHundred,
		EightHundred,
		Thousand,
		Exit
	};

	void ShowCheckBalanceScreen();

	void ShowDepositScreen();

	void ShowWithdrawScreen();

	int PerformQuickWithdrawOptions(EN_QuickWithdrawOptions);

	void ShowQuickWithdrawScreen();

	void ShowChangePinScreen();

	void PerformAtmMenuOptions(EN_AtmMenuOptions);

	void ShowAtmMenu();
}
