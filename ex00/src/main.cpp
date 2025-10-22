/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 15:24:57 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/22 13:52:54 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

/* int main()
{
	const Animal *meta = new Animal();
	const Animal *j	   = new Dog();
	const Animal *i	   = new Cat();

	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound();
	j->makeSound();
	meta->makeSound();
	return 0;
} */

int main()
{
	const Animal *meta = new Animal();
	const Animal *j	   = new Dog();
	const Animal *i	   = new Cat();

	std::cout << j->getType() << std::endl;
	std::cout << i->getType() << std::endl;
	i->makeSound();
	j->makeSound();
	meta->makeSound();
	std::cout << std::endl;

	{
		const Animal* animals[3] = { new Dog(), new Cat(), new Animal() };

		for (int i = 0; i < 3; ++i) {
			std::cout << animals[i]->getType() << " says: ";
			animals[i]->makeSound();
		}

		for (int i = 0; i < 3; ++i)
			delete animals[i];
	}
	std::cout << std::endl;

	const WrongAnimal *wrong = new WrongCat();
	wrong->makeSound();

	delete meta;
	delete j;
	delete i;
	delete wrong;

	return 0;
}