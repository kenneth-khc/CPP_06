/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Data.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kecheong <kecheong@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/29 22:34:02 by kecheong          #+#    #+#             */
/*   Updated: 2025/04/29 23:50:12 by kecheong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DATA_HPP
#define DATA_HPP

#include <string>

class	Data
{
public:
	Data();
	Data(const Data&);
	Data& operator=(const Data&);
	~Data();

private:
	int			id;
	std::string	name;
};

#endif
