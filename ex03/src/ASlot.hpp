/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ASlot.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 18:20:29 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/21 22:15:11 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ASLOT_HPP
# define ASLOT_HPP

# include "AMateria.hpp"
# include <stdint.h>

# define PRINT_CALLER

class ASlot
{
protected:
	static const int32_t	_n_slots;
	AMateria 				**_slots;

public:
	ASlot();
	ASlot(const ASlot &other);
	~ASlot();

	ASlot &operator=(const ASlot &other);

	int			push(AMateria *m);
	AMateria	*rm(int idx);
	AMateria	*get(int idx) const;

	int32_t		getSlotsNb(void) const;
};

#endif
