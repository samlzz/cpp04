/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/04 14:14:44 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/21 17:23:59 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
#define BRAIN_HPP

#include <string>
#include <stdint.h>

#define PRINT_CALLER

#define N_IDEAS	100

class Brain
{
public:
	Brain();
	Brain(const Brain &other);
	~Brain();

	Brain &operator=(const Brain &other);

	void		setIdea(int32_t idx, const std::string &idea);
	std::string	getIdea(int32_t idx) const;
private:
	std::string _ideas[N_IDEAS];
};

#endif
