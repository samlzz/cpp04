/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 18:06:22 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/21 22:15:27 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AMATERIA_HPP
# define AMATERIA_HPP

# include "ICharacter.hpp"

# define PRINT_CALLER

class AMateria
{

protected:
	std::string _type;

public:
	AMateria();
	AMateria(std::string const &type);
	AMateria(const AMateria &other);
	virtual ~AMateria();

	AMateria &operator=(const AMateria &other);

	std::string const &getType() const;

	virtual AMateria	*clone() const = 0;
	virtual void		use(ICharacter &target) = 0;
};

#endif
