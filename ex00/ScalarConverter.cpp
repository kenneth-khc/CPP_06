/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kecheong <kecheong@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/06 07:09:15 by kecheong          #+#    #+#             */
/*   Updated: 2025/05/14 22:30:42 by kecheong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cctype>
#include <sstream>
#include <cmath>
#include <cstdlib>
#include "ScalarConverter.hpp"
#include "utils.hpp"

static bool				identifiedAsCharacter(const std::string& input);
static bool				identifiedAsInteger(const std::string& input);
static bool				identifiedAsFloat(const std::string& input);
static bool				identifiedAsDouble(const std::string& input);
static ConversionResult	convertToCharacter(const std::string& input, char&);
static ConversionResult	convertToInteger(const std::string& input, int&);
static ConversionResult	convertToFloat(const std::string& input, float&);
static ConversionResult	convertToDouble(const std::string& input, double&);

/* Converts a string representing a literal into the type that the user expects */
void	ScalarConverter::convert(const std::string& input)
{
	if (identifiedAsCharacter(input))
	{
		return ;
	}
	else if (identifiedAsInteger(input))
	{
		return ;
	}
	else if (identifiedAsFloat(input))
	{
		return ;
	}
	else if (identifiedAsDouble(input))
	{
		return ;
	}
	else
	{
		printUnidentifiable(input);
	}
}

/* Character conversions */

bool	identifiedAsCharacter(const std::string& input)
{
	char				c;
	ConversionResult	result = convertToCharacter(input, c);
	if (result == FAILURE)
	{
		return false;
	}
	printIdentified(input, "character");
	printAsCharacter(c);
	printAsInteger(c);
	printAsFloat(c);
	printAsDouble(c);
	return result == SUCCESS || result == NON_DISPLAYABLE;
}

ConversionResult	convertToCharacter(const std::string& input, char& c)
{
	if (input.size() == 1)
	{
		int	testCharacter = input[0];
		if (testCharacter >= 0 && testCharacter <= 127 &&
			not std::isdigit(testCharacter))
		{
			c = input[0];
			if (std::isprint(c))
			{
				return SUCCESS;
			}
			else
			{
				return NON_DISPLAYABLE;
			}
		}
	}
	return FAILURE;
}

/* Integer conversions */

bool	identifiedAsInteger(const std::string& input)
{
	int					i;
	ConversionResult	result = convertToInteger(input, i);
	if (result == FAILURE)
	{
		return false;
	}
	else if (result == SUCCESS)
	{
		printIdentified(input, "integer");
		printAsCharacter(i);
		printAsInteger(i);
		printAsFloat(i);
		printAsDouble(i);
	}
	else if (result == OUT_OF_RANGE)
	{
		printIdentifiedOutOfRange(input, "integer");
		printConversionFailed(CHAR_HEADING, "int");
		printOutOfRange(INT_HEADING, int_limits::min(), int_limits::max());
		printConversionFailed(FLOAT_HEADING, "int");
		printConversionFailed(DOUBLE_HEADING, "int");
	}
	return result == SUCCESS || result == OUT_OF_RANGE;
}

ConversionResult	convertToInteger(const std::string& input, int& i)
{
	std::stringstream	ss(input);
	if (input.find('x') != input.npos || input.find('X') != input.npos)
	{
		if (input.size() <= 2)
		{
			return FAILURE;
		}
		ss >> std::hex;
	}
	else if (input[0] == '0' && input.size() > 1)
	{
		ss >> std::oct;
	}
	ss >> std::noskipws >> i;
	if (ss.eof())
	{
		if (ss.fail())
		{
			return OUT_OF_RANGE;
		}
		else
		{
			return SUCCESS;
		}
	}
	return FAILURE;
}

/* Float conversions */

bool	identifiedAsFloat(const std::string& input)
{
	float				f;
	ConversionResult	result = convertToFloat(input, f);
	if (result == FAILURE)
	{
		return false;
	}
	else if (result == SUCCESS)
	{
		printIdentified(input, "float");
		printAsCharacter(f);
		printAsInteger(f);
		printAsFloat(f);
		printAsDouble(f);
	}
	else if (result == OUT_OF_RANGE)
	{
		printIdentifiedOutOfRange(input, "float");
		printConversionFailed(CHAR_HEADING, "float");
		printConversionFailed(INT_HEADING, "float");
		printOutOfRange(FLOAT_HEADING, -float_limits::max(), +float_limits::max());
		printConversionFailed(DOUBLE_HEADING, "float");
	}
	return result == SUCCESS || result == OUT_OF_RANGE;
}

ConversionResult	convertToFloat(const std::string& input, float& f)
{
	if (input == "+inff" || input == "-inff" || input == "nanf")
	{
		f = assignFloatPseudoLiteral(input);
		return SUCCESS;
	}
	if (input[input.size() - 1] != 'f')
	{
		return FAILURE;
	}
	std::string	trimmedInput = input.substr(0, input.size() - 1);

	const std::string::size_type	exponent = findExponent(input);
	const std::string::size_type	dot = input.find('.');
	// only accept strings that have at least a dot or an exponent
	if (not (dot != input.npos || exponent != input.npos))
	{
		return FAILURE;
	}
	// if there is an exponent, checks that the string ends with a digit
	// to handle cases like "42.e" or "42.e-"
	char	back = input[input.size() - 1];
	if (exponent != input.npos && not std::isdigit(back))
	{
		return FAILURE;
	}

	std::stringstream	ss(trimmedInput);
	ss >> std::noskipws >> f;
	if (ss.eof())
	{
		if (ss.fail())
		{
			return OUT_OF_RANGE;
		}
		else
		{
			return SUCCESS;
		}
	}
	else
	{
		return FAILURE;
	}
}

/* Double conversions */

bool	identifiedAsDouble(const std::string& input)
{
	double				d;
	ConversionResult	result = convertToDouble(input, d);
	if (result == FAILURE)
	{
		return false;
	}
	if (result == SUCCESS)
	{
		printIdentified(input, "double");
		printAsCharacter(d);
		printAsInteger(d);
		printAsFloat(d);
		printAsDouble(d);
	}
	else if (result == OUT_OF_RANGE)
	{
		printIdentifiedOutOfRange(input, "double");
		printConversionFailed(CHAR_HEADING, "double");
		printConversionFailed(INT_HEADING, "double");
		printConversionFailed(FLOAT_HEADING, "double");
		printOutOfRange(DOUBLE_HEADING, -double_limits::max(), +double_limits::max());
	}
	return result == SUCCESS || result == OUT_OF_RANGE;
}

ConversionResult	convertToDouble(const std::string& input, double& d)
{
	if (input == "+inf" || input == "-inf" || input == "nan")
	{
		d = assignDoublePseudoLiteral(input);
		return SUCCESS;
	}
	const std::string::size_type	exponent = findExponent(input);
	const std::string::size_type	dot = input.find('.');
	// only accept strings that have at least a dot or an exponent
	if (not (dot != input.npos || exponent != input.npos))
	{
		return FAILURE;
	}
	// if there is an exponent, checks that the string ends with a digit
	// to handle cases like "42.e" or "42.e-"
	char	back = input[input.size() - 1];
	if (exponent != input.npos && not std::isdigit(back))
	{
		return FAILURE;
	}

	std::stringstream	ss(input);
	ss >> std::noskipws >> d;
	if (ss.eof())
	{
		if (ss.fail())
		{
			return OUT_OF_RANGE;
		}
		else
		{
			return SUCCESS;
		}
	}
	else
	{
		return FAILURE;
	}
}
