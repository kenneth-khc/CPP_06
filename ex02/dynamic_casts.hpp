/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dynamic_casts.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kecheong <kecheong@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/01 13:55:43 by kecheong          #+#    #+#             */
/*   Updated: 2025/05/01 13:56:46 by kecheong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DYNAMIC_CASTS_HPP
#define DYNAMIC_CASTS_HPP

#include "Base.hpp"

Base*	generate(void);
void	identify(Base* p);
void	identify(Base& p);

#endif
