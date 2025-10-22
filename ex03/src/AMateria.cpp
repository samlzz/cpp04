/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 18:06:17 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/22 13:14:59 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "AMateria.hpp"

// *Constructors
AMateria::AMateria()
{
#ifdef PRINT_CALLER
	std::cout << "AMateria default constructor called" << std::endl;
#endif
}

AMateria::AMateria(std::string const &type) : _type(type)
{
#ifdef PRINT_CALLER
	std::cout << "AMateria parameters constructor called" << std::endl;
#endif
}

AMateria::AMateria(const AMateria &other): _type(other._type)
{
#ifdef PRINT_CALLER
	std::cout << "AMateria copy constructor called" << std::endl;
#endif
}
// *Destructor
AMateria::~AMateria()
{
#ifdef PRINT_CALLER
	std::cout << "AMateria destructor called" << std::endl;
#endif
}

// *Operators

AMateria &AMateria::operator=(const AMateria &other)
{
#ifdef PRINT_CALLER
	std::cout << "AMateria assignment operator called" << std::endl;
#endif
	(void)other;
	return *this;
}

//* Methods

std::string const &AMateria::getType() const
{
	return (_type);
}