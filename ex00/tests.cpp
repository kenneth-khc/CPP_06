/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tests.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kecheong <kecheong@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/06 07:10:44 by kecheong          #+#    #+#             */
/*   Updated: 2025/05/14 22:06:26 by kecheong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <iostream>

static void	run(std::string input)
{
	ScalarConverter::convert(input);
	std::cout << "-----------------------\n";
}

int	main()
{
/* Test character literals */
#if 1
	run("a");
	run(" ");
	run("*");
	run("B");
	run("-");
#endif

/* Test integer literals */
#if 1
	run("0");
	run("1");
	run("42");
	run("257");
	run("-42");
	run("-2147483649");
	run("2147483648");
	run("2147483648");
	run("0x42");
	run("0X42");
	run("017");
#endif

/* Test float literals */
#if 1
	run("0.0f");
	run(".1f");
	run("42.f");
	run("345.345f");
	run("1e3f");
	run("1E3f");
	run("12.e-3f");
	run("12.E-3f");
	run("-inff");
	run("+inff");
	run("nanf");
	run("3.402823e+38f");
	run("-3.402823e+38f");
	run("ff");
	run("3.402823e+39f");
	run("-3.402823e+39f");
#endif

/* Test double literals */
#if 1
	run("0.0");
	run(".1");
	run("42.");
	run("345.345");
	run("1e3");
	run("1E3");
	run("12.e+42");
	run("12.E+42");
	run("12.e-3");
	run("12.E-3");
	run("-inf");
	run("+inf");
	run("nan");
	run("3.402823e+38");
	run("-3.402823e+38");
	run("3.402823e+39");
	run("-3.402823e+39");
	run("1.797693e+308");
	run("-1.797693e+308");
	run("1.797693e+309");
	run("-1.797693e+309");
#endif

/* Test invalids */
#if 1
	run("");
	run("aa");
	run("123a");
	run("0x");
	run("0X");
	run("09");
	run("42.e");
	run("42.E");
	run("42.ef");
	run("42.Ef");
	run("42.e-");
	run("42.E-");
	run("42.e-f");
	run("42.E-f");
	run("42.eE1");
#endif

	return 0;
}
