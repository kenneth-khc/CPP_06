/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kecheong <kecheong@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/01 10:11:56 by kecheong          #+#    #+#             */
/*   Updated: 2025/05/01 10:33:58 by kecheong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include <cstdlib>
#include <iostream>
#include <ctime>

Base*	generate(void)
{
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
	else
	{
		std::cout << "The actual type is something else...\n";
	}
}

void	identify(Base& p)
{
	identify(&p);

}

int	main(void)
{
	std::srand(std::time(NULL));

	Base*	ptr = generate();
	identify(ptr);
	identify(*ptr);

	std::cout << '\n';

	ptr = generate();
	identify(ptr);
	identify(*ptr);

	std::cout << '\n';

	ptr = generate();
	identify(ptr);
	identify(*ptr);

	std::cout << '\n';

	ptr = generate();
	identify(ptr);
	identify(*ptr);

	std::cout << '\n';

	ptr = generate();
	identify(ptr);
	identify(*ptr);

	std::cout << '\n';
}
