/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/03 17:24:29 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/21 17:35:24 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Cat.hpp"

// * Constructors
Cat::Cat() : AAnimal("Cat"), _brain(new Brain())
{
#ifdef PRINT_CALLER
	std::cout << "Cat default constructor called" << std::endl;
#endif
}

Cat::Cat(const Cat &other) : AAnimal(other), _brain(new Brain(*other._brain))
{
#ifdef PRINT_CALLER
	std::cout << "Cat copy constructor called" << std::endl;
#endif
}

// * Destructor
Cat::~Cat()
{
#ifdef PRINT_CALLER
	std::cout << "Cat destructor called" << std::endl;
#endif
	delete _brain;
}

// operators
Cat &Cat::operator=(const Cat &other)
{
#ifdef PRINT_CALLER
	std::cout << "Cat assignment operator called" << std::endl;
#endif
	if (this != &other)
	{
		AAnimal::operator=(other);
		if (_brain)
			delete this->_brain;
		_brain = new Brain(*other._brain);
	}
	return *this;
}

//* Methods

void Cat::makeSound(void) const
{
	std::cout << "Miaouuuuuuw" << std::endl;
}

Brain	*Cat::getBrain(void) const
{
	return _brain;
}
