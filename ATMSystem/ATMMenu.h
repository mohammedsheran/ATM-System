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

	void PerformAtmMenuOptions(EN_AtmMenuOptions);

	void ShowAtmMenu();
}
