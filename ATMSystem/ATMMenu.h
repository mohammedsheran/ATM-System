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

	void ShowCheckBalanceScreen();

	void ShowDepositScreen();

	void ShowWithdrawScreen();

	int PerformQuickWithdrawOptions();

	void ShowQuickWithdrawScreen();

	void ShowChangePinScreen();

	void PerformAtmMenuOptions(EN_AtmMenuOptions);

	void ShowAtmMenu();
}
