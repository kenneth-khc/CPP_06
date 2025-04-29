/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Data.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kecheong <kecheong@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/29 23:46:03 by kecheong          #+#    #+#             */
/*   Updated: 2025/04/29 23:50:05 by kecheong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Data.hpp"

Data::Data():
	id(0),
	name("Default")
{

}

Data::Data(const Data& other):
	id(other.id),
	name(other.name)
{

}

Data&	Data::operator=(const Data& rhs)
{
	if (this != &rhs)
	{
		this->id = rhs.id;
		this->name = rhs.name;
	}
	return *this;
}

Data::~Data() { }
