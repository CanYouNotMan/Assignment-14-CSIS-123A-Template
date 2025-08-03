/*
Nick Ha

Menu.cpp
Assignment 14
7/27/2025
*/
#include <iostream>
#include <cstdlib>
#include <conio.h>
using namespace std;

#include "Menu.h"
#include "Byte.h"

namespace TheCompany
{


	void Menu::addMenu(const char* Description, void (*f)(void))
	{
		menuItem item;
		item.func = f;
		strcpy_s(item.descript, Description);
		mi.push_back(item);
	}

	void Menu::runMenu()
	{
		for (;;)
		{
			system("CLS"); //Clear command prompt and refresh it
			for (int i = 0; i < mi.size(); i++)
			{
				cout << this->mi[i].descript << endl;
			}
			runSelection();
		}
	};

	void Menu::runSelection()
	{
		int select;
		cin >> select;
		if (select > 0 && select <= static_cast<int>(mi.size()))
		{
			this->mi[select - 1].func();
		}
	};

	void Menu::waitKey()
	{
		cout << "Press any key to continue" << endl;
		while (!_kbhit()); // kbhit is depricated. use _kbhit. also add #include <conio.h> for this to work
		_getch();
	}

	Menu* Menu::pInstance = nullptr;

	Menu* Menu::Instance()
	{
		if (pInstance == nullptr)
		{
			pInstance = new Menu;
		}
		return pInstance;
	}

}

