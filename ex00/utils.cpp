/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kecheong <kecheong@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/07 19:48:50 by kecheong          #+#    #+#             */
/*   Updated: 2025/05/13 17:43:07 by kecheong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.hpp"
#include <string>
#include <sstream>
#include <iostream>
#include <iomanip>

namespace
{
	const char* RED = "\033[0;31m";
	const char* GREEN = "\033[0;32m";
	const char* RESET = "\033[0m";
}

/* prints a message stating that a conversion from one type to another failed */
void	printConversionFailed(const std::string& outputType, const std::string& inputType)
{
	std::cout << outputType << "impossible, converting to "
			  << inputType << " failed\n";
}

/* prints a success message when the input has been successfully identified */
void	printIdentified(const std::string& input, const std::string& identifiedType)
{
	std::cout << GREEN << "Identified |" << input << "|"
			  " as a " << identifiedType << RESET << '\n';
}

/* prints a failure message when the input cannot be identified */
void	printUnidentifiable(const std::string& input)
{
	std::cout << RED << "|" << input << "|"
				 " cannot be identified as any literal" << RESET << '\n'
			  << "char   : impossible\n"
			  << "int    : impossible\n"
			  << "float  : impossible\n"
			  << "double : impossible\n";
}

/* prints a failure message when the input looks like it belongs to
 * a certain type but it is not within range */
void	printIdentifiedOutOfRange(const std::string& input, const std::string& type)
{
	std::cout << RED << "|" << input << "| looks like ";
	if (type == "integer")
	{
		std::cout << "an ";
	}
	else
	{
		std::cout << "a ";
	}
	std::cout << type << ", but it's out of range" << RESET << '\n';
}

/* formats the float to be printed by appending an 'f'
 * and removing all trailing zeroes
 * and at least showing a .0 */
std::string	format(float f)
{
	/* this will convert the string back to a fixed representation, essentially
	   letting me transform from "scientific string" -> "float" -> "non-scientific string" */
	std::stringstream	ss;
	ss << std::fixed << std::setprecision(float_limits::digits10) << f;

	std::string				defaultFloat = ss.str();
	std::string::size_type	lastSignificantFigure = defaultFloat.find_last_not_of('0');
	std::string::size_type	dot = defaultFloat.find('.');

	std::string	trimmed = defaultFloat.substr(0, lastSignificantFigure + 1);
	if (dot == lastSignificantFigure)
	{
		trimmed += "0";
	}
	return trimmed + 'f';
}

/* formats the double to be printed by removing all trailing zeroes
 * and at least showing a .0 */
std::string	format(double d)
{
	/* this will convert the string back to a fixed representation, essentially
	   letting me transform from "scientific string" -> "double" -> "non-scientific string" */
	std::stringstream	ss;
	ss << std::fixed << std::setprecision(double_limits::digits10) << d;

	std::string				defaultFloat = ss.str();
	std::string::size_type	lastSignificantFigure = defaultFloat.find_last_not_of('0');
	std::string::size_type	dot = defaultFloat.find('.');

	std::string	trimmed = defaultFloat.substr(0, lastSignificantFigure + 1);
	if (dot == lastSignificantFigure)
	{
		trimmed += "0";
	}
	return trimmed;
}

/* this looks for an exponent in the string, where exponent can be `e` or `E`
 * it's fine to just return the first exponent found, because if there were
 * more than 1 exponent, it would fail later during stringstream conversion
 * anyways */
std::string::size_type	findExponent(const std::string& input)
{
	for (std::string::size_type i = 0; i < input.size(); ++i)
	{
		if (input[i] == 'e' || input[i] == 'E')
		{
			return i;
		}
	}
	return input.npos;
}

float	assignFloatPseudoLiteral(const std::string& input)
{
	if (input == "+inff")
	{
		return +std::numeric_limits<float>::infinity();
	}
	else if (input == "-inff")
	{
		return -std::numeric_limits<float>::infinity();
	}
	else if (input == "nanf")
	{
		return std::numeric_limits<float>::quiet_NaN();
	}
	else
	{
		return 0;
	}
}

double	assignDoublePseudoLiteral(const std::string& input)
{
	if (input == "+inf")
	{
		return +std::numeric_limits<double>::infinity();
	}
	else if (input == "-inf")
	{
		return -std::numeric_limits<double>::infinity();
	}
	else if (input == "nan")
	{
		return std::numeric_limits<double>::quiet_NaN();
	}
	else
	{
		return 0;
	}
}
