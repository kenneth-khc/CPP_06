/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kecheong <kecheong@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/29 22:37:08 by kecheong          #+#    #+#             */
/*   Updated: 2025/04/30 00:04:03 by kecheong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"
#include "Data.hpp"
#include <iostream>

int	main()
{
	Data		data;
	uintptr_t	serialized = Serializer::serialize(&data);
	Data*		deserialized = Serializer::deserialize(serialized);

	std::cout << "Address of Data              : " << &data << '\n';
	std::cout << "Return value of serialize()  : " << serialized << '\n';
	std::cout << "Return value of deserialize(): " << deserialized << '\n';
}
