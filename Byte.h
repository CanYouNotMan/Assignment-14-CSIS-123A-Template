/*
Nick Ha

Byte.h
Assignment 14
7/27/2025
*/
#pragma once
#ifndef BYTE
#define BYTE
#include <string>
#include <vector>
#include <iostream>
#include "CheckedArray.h"

namespace TheCompany
{


	//Byte class
	class Byte : public CheckedArray<int>
	{
	private:

		int bitsToInt() const;

	public:
		//constructor
		Byte() : CheckedArray(8) {}					//initialize the vector with 8 section of 0, so it can
		//be read in bits term

		//overload constructors
		Byte(const int& num) : CheckedArray(8) { setValue(num); }		//use the code from setValue with custom number
		//Set constructor with default bits as bits(8,0)
		//or else the vector would be out of bounds

		Byte(const int num[8]);


		//operator Overloads
		Byte operator + (const Byte& b);
		Byte operator - (const Byte& b);
		Byte operator * (const Byte& b);
		Byte operator / (const Byte& b);
		Byte& operator = (const Byte& b);
		bool operator == (const Byte& b);
		bool operator != (const Byte& b);


		//Bits manipulation functions
		void setValue(const int value);

		std::string toString() const override;
		int toInt() const;
		Byte add(const Byte& b);
		Byte sub(const Byte& b);
		Byte mul(const Byte& b);
		Byte div(const Byte& b);

		//Friends
		friend std::istream& operator>> (std::istream& input, Byte& b);
		friend std::ostream& operator<< (std::ostream& output, Byte& b);



	};

}

#endif // !BYTE
