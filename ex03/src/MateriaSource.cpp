/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 19:31:37 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/21 22:12:34 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cstddef>
#include <iostream>
#include "MateriaSource.hpp"

// *Constructors
MateriaSource::MateriaSource() : _memory()
{
#ifdef PRINT_CALLER
	std::cout << "MateriaSource default constructor called" << std::endl;
#endif
}

MateriaSource::MateriaSource(const MateriaSource &other)
	: _memory(other._memory)
{
#ifdef PRINT_CALLER
	std::cout << "MateriaSource copy constructor called" << std::endl;
#endif
}
// *Destructor
MateriaSource::~MateriaSource()
{
#ifdef PRINT_CALLER
	std::cout << "MateriaSource destructor called" << std::endl;
#endif
}

// *Operators

MateriaSource &MateriaSource::operator=(const MateriaSource &other)
{
#ifdef PRINT_CALLER
	std::cout << "MateriaSource assignment operator called" << std::endl;
#endif
	if (this != &other)
	{
		_memory = other._memory;
	}
	return *this;
}

//* Methods

void MateriaSource::learnMateria(AMateria *m)
{
	if (!m) return;
	if (_memory.push(m) == -1)
	{
#ifdef PRINT_CALLER
		std::cout << "MateriaSource memory full, discarding \"" << m->getType() << "\"\n";
#endif
		delete m;
	}
}

AMateria *MateriaSource::createMateria(std::string const &type)
{
	AMateria	*found;
	int32_t		limit;
	size_t		i;

	limit = _memory.getSlotsNb();
	i = 0;
	while (i < limit)
	{
		found = _memory.get(i++);
		if (found && found->getType() == type)
			return found->clone();
	}
	return 0;
}