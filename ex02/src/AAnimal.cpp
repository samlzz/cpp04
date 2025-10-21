/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/03 17:24:22 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/21 17:38:48 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "AAnimal.hpp"

// *Constructors
AAnimal::AAnimal() : _type("generic_animal")
{
#ifdef PRINT_CALLER
	std::cout << "Animal default constructor called" << std::endl;
#endif
}

AAnimal::AAnimal(std::string type) : _type(type)
{
#ifdef PRINT_CALLER
	std::cout << "Animal parameters constructor called" << std::endl;
#endif
}

AAnimal::AAnimal(const AAnimal &other)
{
#ifdef PRINT_CALLER
	std::cout << "Animal copy constructor called" << std::endl;
#endif
	*this = other;
}
// * Destructor
AAnimal::~AAnimal()
{
#ifdef PRINT_CALLER
	std::cout << "Animal destructor called" << std::endl;
#endif
}

// operators
AAnimal &AAnimal::operator=(const AAnimal &other)
{
#ifdef PRINT_CALLER
	std::cout << "Animal assignment operator called" << std::endl;
#endif
	if (this != &other)
	{
		this->_type = other.getType();
	}
	return *this;
}

//* Methods

std::string const &AAnimal::getType(void) const
{
	return (this->_type);
}

void AAnimal::makeSound(void) const
{
	std::cout << "...no sound idea" << std::endl;
}
