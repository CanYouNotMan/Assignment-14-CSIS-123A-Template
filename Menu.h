/*
Nick Ha

Menu.h
Assignment 14
7/27/2025
*/
#pragma once
#ifndef MENU
#define MENU

#include <vector>
//#include "Byte.h"

namespace TheCompany
{
	struct menuItem
	{
		void (*func)();
		char descript[50];
	};

	class Menu
	{
	private:
		std::vector<menuItem> mi;
		int count = 0;
		void runSelection();
		static Menu* pInstance;

		Menu() : count(0) {}
	public:

		void addMenu(const char* Description, void (*f)(void));
		void runMenu();
		void waitKey();
		static Menu* Instance();
		Menu(const Menu&) = delete;
		Menu& operator=(const Menu&) = delete;

	};

}
#endif // !MENU
