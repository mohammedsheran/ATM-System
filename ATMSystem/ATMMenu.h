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

	void ReturnToAtmMenu();

	void PerformAtmMenuOptions(EN_AtmMenuOptions);

	void ShowAtmMenu();
}
