/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/03 17:24:26 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/21 17:34:51 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AANIMAL_HPP
#define AANIMAL_HPP

#include <stdint.h>
#include <string>

#define PRINT_CALLER

class AAnimal
{

public:
	AAnimal();
	AAnimal(const AAnimal &other);
	virtual ~AAnimal();

	AAnimal &operator=(const AAnimal &other);

	std::string const	&getType(void) const;
	virtual void		makeSound(void) const = 0;

protected:
	AAnimal(std::string type);

	std::string _type;
};

#endif
