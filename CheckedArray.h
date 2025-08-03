/*
Nick Ha

CheckedArray.h
Assignment 14
7/27/2025
*/
#pragma once
#ifndef CHECKEDARRAY
#define CHECKEDARRAY
#include <vector>
#include <exception>
#include <string>

//when using template, the only right way to use is to put definition into the header file
namespace TheCompany
{
	template <class T>
	class CheckedArray
	{
	protected:
		std::vector<T> bits;
		T* ar;
		T size;
	public:
		//function
		bool initilize(T size, T val = 0);
		virtual int at(T index) const;
		void set(T index, T value);
		virtual int operator[](T index) const;
		virtual std::string toString() const;

		//constructor
		CheckedArray();
		CheckedArray(T size);

		//destructor
		~CheckedArray();
	};


	class CheckedArrayException : public std::exception
	{
	private:
		std::string message;
	public:
		//constructure
		CheckedArrayException() : CheckedArrayException("Checked Array Error") {}
		CheckedArrayException(std::string msg) : message(msg) {}
		virtual const char* what() const noexcept override { return message.c_str(); }
	};

	template <class T>
	bool CheckedArray<T>::initilize(T size, T val)
	{
		int Max_Byte_Size = 8;
		if (size < 0) {
			throw CheckedArrayException("Size cannot be negative");
		}
		if (size > Max_Byte_Size) {
			throw CheckedArrayException("Size exceeds byte limit (8)");
		}
		try
		{
			bits.assign(size, val);
			this->size = size;
			return true;
		}
		catch (...)
		{
			throw CheckedArrayException("Unable to allocate memory");
		}
	}

	template <class T>
	int CheckedArray<T>::at(T index)const
	{
		if (index < 0 || index >= size)
		{
			throw CheckedArrayException("Index out of bounds");
		}
		return bits.at(index);
	}

	template <class T>
	void CheckedArray<T>::set(T index, T value)
	{
		if (index < 0 || index >= size)
		{
			throw CheckedArrayException("Index out of bounds");
		}
		bits[index] = value;
	}

	template <class T>
	int CheckedArray<T>::operator[](T index) const
	{
		return at(index);
	}

	template <class T>
	std::string CheckedArray<T>::toString() const
	{
		std::string result;
		for (int val : bits)
		{
			result += std::to_string(val);
		}
		return result;

	}

	template <class T>
	CheckedArray<T>::CheckedArray() : bits(8, 0), size(8)
	{
		// bits already initialized
	}

	template <class T>
	CheckedArray<T>::CheckedArray(T size) : bits(size, 0), size(size)
	{
		int Max_Byte_Size = 8;
		if (size < 0) {
			throw CheckedArrayException("Size cannot be negative");
		}
		if (size > Max_Byte_Size) {
			throw CheckedArrayException("Size exceeds byte limit (8)");
		}
	}

	template <class T>
	CheckedArray<T>::~CheckedArray()
	{
		// No manual memory management needed for std::vector
	}
}


#endif