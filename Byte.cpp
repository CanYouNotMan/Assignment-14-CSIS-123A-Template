/*
Nick Ha

Byte.cpp
Assignment 14
7/27/2025
*/
#include <iostream>
#include <vector>
#include <algorithm>
#include "Byte.h"
#include "CheckedArray.h"
#include "Menu.h"

using namespace std;

namespace TheCompany
{


	Byte::Byte(const int num[8]) : CheckedArray(8)		//Set constructor with default bits as bits from CheckedArray default constructor(8,0)
		//or else the vector would be out of bounds
	{
		try
		{
			for (int i = 0; i < 8; i++)
			{
				if (num[i] == 0 || num[i] == 1)
				{
					this->bits[i] = num[i];
				}
				else
				{
					throw CheckedArrayException("Invalid bit value in Byte constructure");
				}
			}
		}
		catch (CheckedArrayException& ex)
		{
			throw ex;
		}
		catch (...)
		{
			throw;
		}
	}

	void Byte::setValue(int value)
	{
		if (value < 0 || value > 255)				//check to see if the value is valid for 8 bits
			//which is between 0 and 255
		{
			std::cerr << "Value is not valid for" <<
				"a 8 bits" << endl;
			return;
		}
		for (int i = 7; i >= 0; i--) {
			bits[7 - i] = (value >> i) & 1;			//Right-shift and mask
			//Basically it read every value within a binary 00000000 from pass value
			//so when number is pass like 10, computer still store it as 00001010
			//so you just ask the computer the numbers at the each index within it byte
			//then it would record down into bits arrays the number 
			//at the index location if it was a number 1
		}
	}


	std::string TheCompany::Byte::toString() const
	{
		try
		{
			std::string s = CheckedArray::toString(); // Get the base string
			std::reverse(s.begin(), s.end());         // Reverse it
			return s;
		}
		catch (CheckedArrayException& ex)
		{
			throw ex;
		}
	}

	int Byte::bitsToInt() const						//adding each bits into with it respect value to create the integers back
	{

		int value{ 0 };
		for (int i = 0; i < 8; i++)
		{
			value = (value << 1) | bits[i];
		}

		return value;
	}

	int Byte::toInt() const
	{
		return this->bitsToInt();
	}

	Byte Byte::add(const Byte& numb)
	{
		int value = this->toInt();					//Since we are dealing with bits(vectors) 
		//and not actual numbers
		//we have to convert it to int first
		int value2 = numb.toInt();
		return Byte(value + value2);
	}

	Byte Byte::sub(const Byte& numb)
	{
		int value = this->toInt();					//Since we are dealing with bits(vectors) 
		//and not actual numbers
		//we have to convert it to int first
		int value2 = numb.toInt();
		return Byte(value - value2);
	}

	Byte Byte::mul(const Byte& numb)
	{
		int value = this->toInt();					//Since we are dealing with bits(vectors) 
		//and not actual numbers
		//we have to convert it to int first
		int value2 = numb.toInt();
		return Byte(value * value2);
	}

	Byte Byte::div(const Byte& numb)
	{
		int value = this->toInt();					//Since we are dealing with bits(vectors) 
		//and not actual numbers
		//we have to convert it to int first
		int value2 = numb.toInt();
		if (value2 == 0)
		{
			cout << "Cannot divide by zero, making it a 1" << endl;
			return Byte(1);
		}

		return Byte(value / value2);
	}

	Byte Byte::operator+(const Byte& b)
	{
		return this->add(b);
	}

	Byte Byte::operator-(const Byte& b)
	{
		return this->sub(b);
	}

	Byte Byte::operator*(const Byte& b)
	{
		return this->mul(b);
	}

	Byte Byte::operator/(const Byte& b)
	{
		return this->div(b);
	}

	Byte& Byte::operator=(const Byte& b)
	{
		this->bits = b.bits;
		return *this;								// Return the current object  
	}

	bool Byte::operator==(const Byte& b)
	{
		return this->bits == b.bits;
	}

	bool Byte::operator!=(const Byte& b)
	{
		return this->bits != b.bits;
	}



	std::istream& operator>> (std::istream& input, Byte& b)
	{
		std::cout << "Enter a value to be recorded down: ";
		int value;
		input >> value;
		b.setValue(value);
		return input;
	}

	std::ostream& operator<< (std::ostream& output, Byte& b)
	{

		output << "Int:    " << b.toInt() << endl
			<< "String: " << b.toString() << endl;
		return output;
	}
}

