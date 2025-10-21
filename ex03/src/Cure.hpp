/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 19:16:02 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/21 22:14:39 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CURE_HPP
# define CURE_HPP

# include "AMateria.hpp"
# include "ICharacter.hpp"
# include <stdint.h>

# define PRINT_CALLER

class Cure : public AMateria
{

private:
	// _attributes

public:
	Cure();
	Cure(const Cure &other);
	virtual ~Cure();

	Cure &operator=(const Cure &other);

	virtual Cure	*clone() const;
	virtual void	use(ICharacter &target);
};

#endif
