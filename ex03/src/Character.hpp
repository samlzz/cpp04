/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/04 16:00:28 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/21 22:15:01 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHARACTER_HPP
# define CHARACTER_HPP

# include "ASlot.hpp"
# include "ICharacter.hpp"

# define PRINT_CALLER

struct s_lst
{
	void			*data;
	struct s_lst	*next;
};

class Character : public ICharacter
{
private:
	std::string		_name;
	ASlot			_inventory;
	struct s_lst	*_dropped;

	struct s_lst	*drop_new(void *content);
	void			drop_add_back(AMateria *material);
	void			drop_clear(void);

public:
	Character();
	Character(std::string const &name);
	Character(const Character &other);
	~Character();

	Character &operator=(const Character &other);

	std::string const	&getName() const;
	void				equip(AMateria *m);
	void				unequip(int idx);
	void				use(int idx, ICharacter &target);
};

#endif
