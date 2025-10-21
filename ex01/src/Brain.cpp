/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/04 14:31:24 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/21 17:28:27 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "Brain.hpp"

// *Constructors
Brain::Brain()
{
#ifdef PRINT_CALLER
	std::cout << "Brain default constructor called" << std::endl;
#endif
}

Brain::Brain(const Brain &other)
{
#ifdef PRINT_CALLER
	std::cout << "Brain copy constructor called" << std::endl;
#endif
	*this = other;
}

// *Destructor
Brain::~Brain()
{
#ifdef PRINT_CALLER
	std::cout << "Brain destructor called" << std::endl;
#endif
}

// operators
Brain &Brain::operator=(const Brain &other)
{
#ifdef PRINT_CALLER
	std::cout << "Brain assignment operator called" << std::endl;
#endif
	if (this != &other)
	{
		for (size_t i = 0; i < N_IDEAS; ++i)
			_ideas[i] = other._ideas[i];
	}
	return *this;
}

//* Methods

std::string Brain::getIdea(int32_t idx) const
{
	if (idx < 0 || idx > N_IDEAS)
		return (std::string());
	return (_ideas[idx]);
}

void	Brain::setIdea(int32_t idx, const std::string &idea)
{
	if (idx >= 0 && idx < N_IDEAS)
		_ideas[idx] = idea;
}