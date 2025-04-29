/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kecheong <kecheong@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/29 22:53:42 by kecheong          #+#    #+#             */
/*   Updated: 2025/04/30 00:04:36 by kecheong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"
#include "Data.hpp"

/* Since this class cannot get instantiated, the constructors and destructors
 * do nothing */

Serializer::Serializer() { }

Serializer::Serializer(const Serializer&) { }

Serializer&	Serializer::operator=(const Serializer&)
{
	return *this;
}

Serializer::~Serializer() { }

uintptr_t	Serializer::serialize(Data* ptr)
{
	return reinterpret_cast<uintptr_t>(ptr);
}

Data*	Serializer::deserialize(uintptr_t raw)
{
	return reinterpret_cast<Data*>(raw);
}
