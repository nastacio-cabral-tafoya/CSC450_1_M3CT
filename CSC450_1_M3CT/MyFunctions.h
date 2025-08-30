#pragma once
/*
 * MyFunctions.h
 *
 *  Created on: Aug 16, 2025
 *      Author: nastacio
 */

#ifndef MYFUNCTIONS_H_
#define MYFUNCTIONS_H_
#include <string>

namespace MyFunctions
{// Contains functions that I defined myself, I didn't take the time to look for existing libraries. I wanted to familiarize myself with c++ syntax and ways of doing things as much as possible.
	// Function prototypes.
	std::string ToUpperCase(std::string str);
	std::string ToLowerCase(std::string str);
	std::string MakeLength(unsigned int target_length, std::string str, char fillchar);
	int    LocateChar(char ch, const char list[], unsigned int size);
	int    power(int base, int exp);
	int    strToInt(std::string str);
	bool   isint(char ch);
	bool   isint_str(std::string str);

	// List of uppercase and lowercase variables.
	const char uppercase[] = { 'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M', 'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z' };
	const char lowercase[] = { 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z' };
	const char ints[]      = { '1', '2', '3', '4', '5', '6', '7', '8', '9', '0' };
}

int MyFunctions::LocateChar(char ch, const char list[], unsigned int length)
{// Locates the index of a char in an array. Returns -1 if not found.
	int retVal = -1;

	for (unsigned int i = 0; (i < length); i++)
	{
		if (list[i] == ch)
		{
			return (i);
		}
	}

	return (retVal);
}

std::string MyFunctions::ToLowerCase(std::string str)
{// Converts upper case characters in a string to lower case.
	std::string retVal = str;

	for (unsigned int i = 0; (i < retVal.length()); i++)
	{
		int charLocation = MyFunctions::LocateChar(retVal[i], MyFunctions::uppercase, (sizeof(MyFunctions::uppercase) / sizeof(MyFunctions::uppercase[0])));

		if (charLocation >= 0)
		{
			retVal[i] = MyFunctions::lowercase[charLocation];
		}
	}

	return (retVal);
}

std::string MyFunctions::ToUpperCase(std::string str)
{// Converts lower case characters in a string to upper case.
	std::string retVal = str;

	for (unsigned int i = 0; (i < retVal.length()); i++)
	{
		int charLocation = MyFunctions::LocateChar(retVal[i], MyFunctions::lowercase, (sizeof(MyFunctions::lowercase) / sizeof(MyFunctions::lowercase[0])));

		if (charLocation >= 0)
		{
			retVal[i] = MyFunctions::uppercase[charLocation];
		}
	}

	return (retVal);
}

std::string MyFunctions::MakeLength(unsigned int target_length, std::string str, char fillchr)
{// Makes a string a certain length if the string is less than the specified target length by appending the specified fill char to the end of the string.
	std::string retval = str;

	while (retval.length() < target_length)
	{
		retval += fillchr;
	}

	return retval;
}

int MyFunctions::power(int base, int exp)
{// Simple power function dealing with integer values only.
	int retval = 1;

	for (int i = 0; (i < exp); i++)
	{
		retval *= base;
	}

	return (retval);
}

int MyFunctions::strToInt(std::string str)
{// Converts a string to an integer. Used for converting user input into an integer such as a person id.
	int retval = 0;
	int place = (str.length() - 1);

	if (!MyFunctions::isint_str(str))
	{// If the user input is not an integer, throws value to indicate the error message to display.
		throw (1);
	}

	for (unsigned int i = 0; (i < str.length()); i++)
	{
		retval += ((str[i] - 48) * MyFunctions::power(10, place));
		place--;
	}

	return (retval);
}

bool MyFunctions::isint(char ch)
{// Returns true if the specified character is an integer (0-9), returns false otherwise.
	for (unsigned int i = 0; (i < (sizeof(MyFunctions::ints) / sizeof(MyFunctions::ints[0]))); i++)
	{
		if (MyFunctions::ints[i] == ch)
		{
			return (true);
		}
	}

	return (false);
}

bool MyFunctions::isint_str(std::string str)
{// Returns true if the whole string is an integer ("1036"), returns false if any part of the string is not a valid integer.
	for (unsigned int i = 0; (i < str.length()); i++)
	{
		if (!MyFunctions::isint(str[i]))
		{
			return (false);
		}
	}

	return (true);
}

#endif /* MYFUNCTIONS_H_ */

















































