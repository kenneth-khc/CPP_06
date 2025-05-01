/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kecheong <kecheong@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/01 10:26:20 by kecheong          #+#    #+#             */
/*   Updated: 2025/05/01 14:05:39 by kecheong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include <iostream>

#define RED "\033[0;31m"
#define RESET "\033[0;0m"

Base::~Base()
{
	std::cout << RED << "Base destructed" << RESET << '\n';
}
