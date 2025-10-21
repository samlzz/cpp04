/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ASlot.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 18:20:32 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/21 21:20:24 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cstdint>
#include <iostream>
#include "ASlot.hpp"
#include "AMateria.hpp"

const int32_t ASlot::_n_slots = 4;

// *Constructors
ASlot::ASlot()
{
#ifdef PRINT_CALLER
	std::cout << "ASlot default constructor called" << std::endl;
#endif
	_slots = new AMateria*[_n_slots]();
}

ASlot::ASlot(const ASlot &other)
{
#ifdef PRINT_CALLER
	std::cout << "ASlot copy constructor called" << std::endl;
#endif
	_slots = new AMateria*[_n_slots]();
	*this = other;
}
// *Destructor
ASlot::~ASlot()
{
#ifdef PRINT_CALLER
	std::cout << "ASlot destructor called" << std::endl;
#endif
	for (int i = 0; i < _n_slots; ++i)
		delete _slots[i];
	delete[](_slots);
}

// *Operators

ASlot &ASlot::operator=(const ASlot &other)
{
#ifdef PRINT_CALLER
	std::cout << "ASlot assignment operator called" << std::endl;
#endif
	if (this != &other)
	{
		for (int i = 0; i < _n_slots; i++)
		{
			delete _slots[i];
			_slots[i] = NULL;
		}
		const AMateria	*tmp;
		for (int i = 0; i < _n_slots; ++i)
		{
			tmp = other.get(i);
			if (tmp)
				_slots[i] = tmp->clone();
		}
	}
	return *this;
}

//* Methods

int ASlot::push(AMateria *m)
{
	for (int i = 0; i < _n_slots; ++i)
	{
		if (!_slots[i])
		{
			_slots[i] = m;
			return (i);
		}
	}
	return (-1);
}

AMateria *ASlot::rm(int idx)
{
	if (idx < 0 || idx >= _n_slots)
		return (NULL);
	AMateria *deleted = _slots[idx];
	_slots[idx] = NULL;
	return (deleted);
}

AMateria *ASlot::get(int idx) const
{
	if (idx < 0 || idx >= _n_slots)
		return (NULL);
	return (_slots[idx]);
}

int32_t	ASlot::getSlotsNb(void) const
{
	return (_n_slots);
}
