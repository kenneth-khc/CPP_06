/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kecheong <kecheong@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/01 10:11:56 by kecheong          #+#    #+#             */
/*   Updated: 2025/05/01 14:07:36 by kecheong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "dynamic_casts.hpp"
#include <iostream>

int	main(void)
{
	Base*	ptr;

	ptr = generate();
	identify(ptr);
	identify(*ptr);
	delete ptr;

	std::cout << '\n';

	ptr = generate();
	identify(ptr);
	identify(*ptr);
	delete ptr;

	std::cout << '\n';

	ptr = generate();
	identify(ptr);
	identify(*ptr);
	delete ptr;

	std::cout << '\n';

	ptr = generate();
	identify(ptr);
	identify(*ptr);
	delete ptr;

	std::cout << '\n';

	ptr = generate();
	identify(ptr);
	identify(*ptr);
	delete ptr;

	std::cout << '\n';
}
