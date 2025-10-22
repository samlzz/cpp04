/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 16:19:36 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/22 13:15:33 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

/* int main()
{
	const Animal *j = new Dog();
	const Animal *i = new Cat();

	j->makeSound();
	i->makeSound();

	delete j; //should not create a leak
	delete i;
	return 0;
}
 */

#define TAB_SIZE		10

static void sep(const char* t)
{
	std::cout << "\n=== " << t << " ===" << std::endl;
}

static void sep(const char* t, const std::string &value)
{
	std::cout << "##" << t << ": '" << value << "'" << std::endl;
}

int main()
{
	const Animal *tab[TAB_SIZE];
	size_t		  i = 0;

	sep("Creating Animals");
	while (i < TAB_SIZE)
	{
		if (i < TAB_SIZE / 2)
			tab[i++] = new Dog;
		else
			tab[i++] = new Cat;
	}
	std::cout << std::endl;

	sep("Fillings Brain");
	const Dog *d = dynamic_cast<const Dog *>(tab[1]);
	d->getBrain()->setIdea(0, "Fetch the ball !");

	const Cat *c = dynamic_cast<const Cat *>(tab[TAB_SIZE - 1]);
	c->getBrain()->setIdea(0, "Chase the mouse !");

	sep("Dog ideas:", d->getBrain()->getIdea(0));
	sep("Cat ideas:", c->getBrain()->getIdea(0));
	
	sep("Deep copy check");
	Dog og;
	og.getBrain()->setIdea(0, "Eat meat");
	Dog cpy(og);
	og.getBrain()->setIdea(0, "Eat bones");

	sep("Og ideas:", og.getBrain()->getIdea(0));
	sep("Cpy ideas:", cpy.getBrain()->getIdea(0));

	std::cout << std::endl;
	sep("Cleaning up");
	i = 0;
	while (i < TAB_SIZE)
		delete tab[i++];
}