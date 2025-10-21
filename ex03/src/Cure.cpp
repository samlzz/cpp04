/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 19:15:59 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/21 19:16:00 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Cure.hpp"

// *Constructors
Cure::Cure() : AMateria("cure")
{
#ifdef PRINT_CALLER
	std::cout << "Cure default constructor called" << std::endl;
#endif
}

Cure::Cure(const Cure &other) : AMateria(other)
{
#ifdef PRINT_CALLER
	std::cout << "Cure copy constructor called" << std::endl;
#endif
}
// *Destructor
Cure::~Cure()
{
#ifdef PRINT_CALLER
	std::cout << "Cure destructor called" << std::endl;
#endif
}

// *Operators

Cure &Cure::operator=(const Cure &other)
{
#ifdef PRINT_CALLER
	std::cout << "Cure assignment operator called" << std::endl;
#endif
	if (this != &other)
	{
		AMateria::operator=(other);
	}
	return *this;
}

//* Methods

Cure *Cure::clone() const
{
	return new Cure(*this);
}

void Cure::use(ICharacter &target)
{
	std::cout << "* heals " << target.getName() << "’s wounds *" << std::endl;
}