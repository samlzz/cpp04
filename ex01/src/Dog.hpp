/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/03 17:24:17 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/21 17:26:21 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
#define DOG_HPP

#include "Animal.hpp"
#include "Brain.hpp"
#include <stdint.h>

#define PRINT_CALLER

class Dog : public Animal
{
public:
	Dog();
	Dog(const Dog &other);
	virtual ~Dog();

	Dog &operator=(const Dog &other);

	virtual void makeSound(void) const;

	Brain	*getBrain(void) const;

private:
	Brain	*_brain;
};

#endif
