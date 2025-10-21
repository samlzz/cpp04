/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/03 17:24:35 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/21 17:34:23 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Dog.hpp"
#include "Brain.hpp"

//* Constructors
Dog::Dog() : AAnimal("Dog"), _brain(new Brain())
{
#ifdef PRINT_CALLER
	std::cout << "Dog default constructor called" << std::endl;
#endif
}

Dog::Dog(const Dog &other) : AAnimal(other), _brain(new Brain(*other._brain))
{
#ifdef PRINT_CALLER
	std::cout << "Dog copy constructor called" << std::endl;
#endif
}

//* Destructor
Dog::~Dog()
{
#ifdef PRINT_CALLER
	std::cout << "Dog destructor called" << std::endl;
#endif
	delete _brain;
}

// operators
Dog &Dog::operator=(const Dog &other)
{
#ifdef PRINT_CALLER
	std::cout << "Dog assignment operator called" << std::endl;
#endif
	if (this != &other)
	{
		AAnimal::operator=(other);
		if (this->_brain)
			delete this->_brain;
		this->_brain = new Brain(*other._brain);
	}
	return *this;
}

//* Methods

void Dog::makeSound(void) const
{
	std::cout << "Woaaaf Woaaaf" << std::endl;
}

Brain	*Dog::getBrain(void) const
{
	return _brain;
}
