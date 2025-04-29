/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kecheong <kecheong@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/29 22:15:10 by kecheong          #+#    #+#             */
/*   Updated: 2025/04/29 23:51:49 by kecheong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SERIALIZER_HPP
#define SERIALIZER_HPP

#include "Data.hpp"
#include <stdint.h>

class	Serializer
{
	/* Orthodox Canonical Form */
	/* Constructors and destructors are privated to disallow instantiating
	 * this class */
private:
	Serializer();
	Serializer(const Serializer&);
	Serializer&	operator=(const Serializer&);
	~Serializer();

public:
	/* Take a pointer and convert it to the unsigned integer type uintptr_t */
	static uintptr_t	serialize(Data* ptr);

	/* Take an unsigned integer and convert it to a pointer to a Data */
	static Data*		deserialize(uintptr_t raw);
};

#endif
