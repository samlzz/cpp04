/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 19:31:33 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/21 22:13:58 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MATERIASOURCE_HPP
# define MATERIASOURCE_HPP

# include "ASlot.hpp"
# include "IMateriaSource.hpp"

#define PRINT_CALLER

class MateriaSource : public IMateriaSource
{

private:
	ASlot _memory;

public:
	MateriaSource();
	MateriaSource(const MateriaSource &other);
	~MateriaSource();

	MateriaSource &operator=(const MateriaSource &other);

	void		learnMateria(AMateria *m);
	AMateria	*createMateria(std::string const &type);
};

#endif
