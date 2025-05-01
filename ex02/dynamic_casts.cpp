/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dynamic_casts.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kecheong <kecheong@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/01 13:53:32 by kecheong          #+#    #+#             */
/*   Updated: 2025/05/01 14:07:32 by kecheong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

static bool	seedRNG()
{
	std::srand(std::time(NULL));
	return true;
}

Base*	generate(void)
{
	__attribute__((unused))
	static bool	seeded = seedRNG();

	int	randNum = std::rand() % 3;
	if (randNum == 0)
	{
		return new A;
	}
	else if (randNum == 1)
	{
		return new B;
	}
	else if (randNum == 2)
	{
		return new C;
	}
	else
	{
		return NULL;
	}
}

/* When dynamic_casting into a pointer type, if it fails, a NULL pointer is
 * returned. */
void	identify(Base* p)
{
	if (dynamic_cast<A*>(p) != NULL)
	{
		std::cout << "The actual type is A!\n";
	}
	else if (dynamic_cast<B*>(p) != NULL)
	{
		std::cout << "The actual type is B!\n";
	}
	else if (dynamic_cast<C*>(p) != NULL)
	{
		std::cout << "The actual type is C!\n";
	}
}

/* When dynamic_casting into a reference type, if it fails, an exception
 * std::bad_cast is thrown. However, that exception comes from the <typeinfo>
 * header, which we aren't allowed to include for this exercise. We have no
 * choice but to catch a std::exception, which a std::bad_cast inherits. */
void	identify(Base& p)
{
	try
	{
		__attribute__((unused))
		Base&	obj = dynamic_cast<A&>(p);
		std::cout << "The actual type is A!\n";
	}
	catch (const std::exception& e) { }

	try
	{
		__attribute__((unused))
		Base&	obj = dynamic_cast<B&>(p);
		std::cout << "The actual type is B!\n";
	}
	catch (const std::exception& e) { }

	try
	{
		__attribute__((unused))
		Base&	obj = dynamic_cast<C&>(p);
		std::cout << "The actual type is C!\n";
	}
	catch (const std::exception& e) { }
}
