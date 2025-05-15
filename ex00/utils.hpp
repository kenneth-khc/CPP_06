/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kecheong <kecheong@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 21:29:03 by kecheong          #+#    #+#             */
/*   Updated: 2025/05/13 17:41:15 by kecheong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_HPP
#define UTILS_HPP

#include <string>
#include <sstream>
#include <iostream>
#include <cmath>
#include <limits>

/* limits of each type for the current system */
typedef std::numeric_limits<char>	char_limits;
typedef std::numeric_limits<int>	int_limits;
typedef std::numeric_limits<float>	float_limits;
typedef std::numeric_limits<double>	double_limits;

#define CHAR_HEADING	"char   : "
#define INT_HEADING		"int    : "
#define FLOAT_HEADING	"float  : "
#define DOUBLE_HEADING	"double : "

/* the possible results of trying to convert the string into a literal */
/* conversion is done by turning the input into a stringstream and using its
 * >> operator, where it essentially calls scanf() into the variable on the
 * right hand side of >> */
enum ConversionResult
{
	FAILURE, // conversion from stringstream>> failed
	SUCCESS,
	OUT_OF_RANGE, // technically a success, but it gets truncated into the variable
	NON_DISPLAYABLE // a character that cannot be displayed
};

/* Templates */

/* Conversions from a type and then printing the converted type */
template <typename FromType>
void	printAsCharacter(FromType number);

template <typename FromType>
void	printAsInteger(FromType number);

template <typename FromType>
void	printAsFloat(FromType number);

template <typename FromType>
void	printAsDouble(FromType number);

template <typename FromType, typename ToType>
bool	outOfRange(FromType number, ToType min, ToType max);

template <typename Number>
void	printOutOfRange(const std::string& type, Number min, Number max);

template <typename Number>
void	printOutOfRange(Number min, Number max);

template <typename T>
std::string	toString(const T& t);

/* Printing helpers */

void		printIdentified(const std::string& input, const std::string& identifiedType);
void		printConversionFailed(const std::string& outputType, const std::string& inputType);
void		printIdentifiedOutOfRange(const std::string& input, const std::string& type);
void		printUnidentifiable(const std::string& input);

float		assignFloatPseudoLiteral(const std::string& input);
double		assignDoublePseudoLiteral(const std::string& input);
std::string	format(float);
std::string	format(double);
std::string::size_type	findExponent(const std::string&);

/* Template implementations */

template <typename Number>
void	printAsCharacter(Number number)
{
	const int	min_char = char_limits::min();
	const int	max_char = char_limits::max();

	std::cout << CHAR_HEADING;
	if (not outOfRange(number, min_char, max_char) && not std::isnan(number))
	{
		char c = static_cast<char>(number);
		if (number < 0 || number > 127)
		{
			std::cout << "not a valid ascii character\n";
		}
		else if (std::isprint(c))
		{
			std::cout << c << '\n';
		}
		else
		{
			std::cout << "non displayable\n";
		}
	}
	else
	{
		printOutOfRange(min_char, max_char);
	}
	return ;
}

template <typename Number>
void	printAsInteger(Number number)
{
	const int	min_int = int_limits::min();
	const int	max_int = int_limits::max();

	std::cout << INT_HEADING;
	if (not outOfRange(number, min_int, max_int) && not std::isnan(number))
	{
		int	i = static_cast<int>(number);
		std::cout << i << '\n';
	}
	else
	{
		printOutOfRange(min_int, max_int);
	}
	return ;
}

template <typename Number>
void	printAsFloat(Number number)
{
	const float	min_float = -float_limits::max();
	const float	max_float = +float_limits::max();

	std::cout << FLOAT_HEADING;
	if (std::isinf(number) || std::isnan(number))
	{
		std::cout << number << 'f' << '\n';
	}
	else if (not outOfRange(number, min_float, max_float))
	{
		float	f = static_cast<float>(number);
		std::cout << format(f) << '\n';
	}
	else
	{
		printOutOfRange(min_float, max_float);
	}
	return ;
}

template <typename Number>
void	printAsDouble(Number number)
{
	const double	min_double = -double_limits::max();
	const double	max_double = +double_limits::max();

	std::cout << DOUBLE_HEADING;
	if (std::isinf(number) || std::isnan(number))
	{
		std::cout << number << '\n';
	}
	else if (not outOfRange(number, min_double, max_double))
	{
		double	d = static_cast<double>(number);
		std::cout << format(d) << '\n';
	}
	else
	{
		printOutOfRange(min_double, max_double);
	}
	return ;
}

template <typename FromType, typename ToType>
bool	outOfRange(FromType number, ToType min, ToType max)
{
	if (number < min || number > max)
	{
		return true;
	}
	else
	{
		return false;
	}
}

template <typename Number>
void	printOutOfRange(const std::string& type, Number min, Number max)
{
	std::cout << type
			  << "impossible, out of range " << toString(min)
			  << " to " << toString(max) << '\n';
}

template <typename Number>
void	printOutOfRange(Number min, Number max)
{
	std::cout << "impossible, out of range " << toString(min)
			  << " to " << toString(max) << '\n';
}

template <typename T>
std::string	toString(const T& t)
{
	std::stringstream	ss;
	ss << t;
	return ss.str();
}

#endif
