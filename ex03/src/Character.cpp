/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 19:15:52 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/22 13:44:10 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Character.hpp"
#include "AMateria.hpp"

// * Constructors

Character::Character() :
	_name("unnamed"),
	_inventory(),
	_dropped(NULL)
{
#ifdef PRINT_CALLER
	std::cout << "Character default constructor called" << std::endl;
#endif
}

Character::Character(std::string const &name) :
	_name(name),
	_inventory(),
	_dropped(NULL)
{
#ifdef PRINT_CALLER
	std::cout << "Character parameter constructor called" << std::endl;
#endif
}

Character::Character(const Character &other)
{
#ifdef PRINT_CALLER
	std::cout << "Character copy constructor called" << std::endl;
#endif
	*this = other;
}

// * Destructor

Character::~Character()
{
#ifdef PRINT_CALLER
	std::cout << "Character destructor called" << std::endl;
#endif
	drop_clear();
}

// * Operators

Character &Character::operator=(const Character &other)
{
#ifdef PRINT_CALLER
	std::cout << "Character assignment operator called" << std::endl;
#endif
	if (this != &other)
	{
		_name		 = other._name;
		_inventory = other._inventory;
		_dropped = NULL;
	}
	return *this;
}

// * Methods
struct s_lst	*Character::drop_new(void *content)
{
	struct s_lst	*node = new s_lst();
	node->data = content;
	return node;
}

void	Character::drop_add_back(AMateria *material)
{
	if (!_dropped)
		_dropped = drop_new(material);
	else
	{
		struct s_lst	*curr = _dropped;
		while (curr->next)
			curr = curr->next;
		curr->next = drop_new(material);
	}
}

void	Character::drop_clear(void)
{
	struct s_lst	*curr;
	struct s_lst	*next;

	curr = _dropped;
	while (curr)
	{
		delete static_cast<AMateria *>(curr->data);
		next = curr->next;
		delete curr;
		curr = next;
	}
	_dropped = NULL;
}

std::string const &Character::getName() const
{
	return _name;
}

void Character::equip(AMateria *m)
{
	if (!m)
		return;
	int i = _inventory.push(m);

#ifdef PRINT_CALLER
	if (i != -1)
		std::cout << _name << " equipped materia " << m->getType()
				  << " in slot " << i << std::endl;
	else
	{
		std::cout << _name << " could not equip " << m->getType() << std::endl;
		delete m;
	}
#endif
}

void Character::unequip(int idx)
{
	AMateria	*rm;

	rm = this->_inventory.rm(idx);
	if (!rm)
		return ;
	else
		drop_add_back(rm);
#ifdef PRINT_CALLER
	std::cout << this->_name << " unequipped materia in slot " << idx
			  << std::endl;
#endif
}

void Character::use(int idx, ICharacter &target)
{
	AMateria	*materia = _inventory.get(idx);
	if (materia)
		materia->use(target);
}
