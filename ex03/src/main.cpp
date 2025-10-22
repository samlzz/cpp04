#include <iostream>
#include "ICharacter.hpp"
#include "IMateriaSource.hpp"
#include "Character.hpp"
#include "MateriaSource.hpp"
#include "AMateria.hpp"
#include "Ice.hpp"
#include "Cure.hpp"

static void sep(const char* t)
{
	std::cout << "\n=== " << t << " ===" << std::endl;
}

static AMateria* makeAndEquip(IMateriaSource* src, ICharacter* c, const std::string& type) {
	AMateria* m = src->createMateria(type);
	if (!m) {
		std::cout << "[createMateria] unknown type: " << type << std::endl;
		return 0;
	}
	c->equip(m);
	return m;
}

int main() {
	sep("1) MateriaSource: learn 4 and check extra one + Cure/Ice create");
	IMateriaSource* src = new MateriaSource();

	src->learnMateria(new Ice());
	src->learnMateria(new Cure());
	src->learnMateria(new Ice());
	src->learnMateria(new Cure());
	// ? extra
	src->learnMateria(new Ice());

	sep("2) Create and equip characters");
	ICharacter* alice = new Character("Alice");
	ICharacter* bob   = new Character("Bob");

	makeAndEquip(src, alice, "ice");   // 0
	makeAndEquip(src, alice, "cure");  // 1
	makeAndEquip(src, alice, "ice");   // 2
	makeAndEquip(src, alice, "cure");  // 3

	sep("3) Inventory full + equip(NULL) should do nothing");
	alice->equip(0);
	makeAndEquip(src, alice, "ice");

	sep("4) Use slots");
	alice->use(0, *bob);
	alice->use(1, *bob);
	alice->use(2, *bob);
	alice->use(3, *bob);
	// ? Invalids
	alice->use(-1, *bob);
	alice->use(42, *bob);

	sep("5) Unequip certains slots, then re-equip and use all");
	alice->unequip(0);
	alice->unequip(3);
	// ? Invlaids
	alice->unequip(-1);
	alice->unequip(42);
	// ? replace
	makeAndEquip(src, alice, "cure"); // should be in 0
	makeAndEquip(src, alice, "ice");  // should be in 3
	for (int i = 0; i < 4; i++)
		alice->use(i, *bob);

	sep("6) Deep copy: copy-ctor (a = b)");
	{
		Character aliceCopy = *(dynamic_cast<Character*>(alice));
		std::cout << "[aliceCopy] use his materias (inital copy)" << std::endl;
		aliceCopy.use(0, *bob);
		aliceCopy.use(1, *bob);

		alice->unequip(0);
		alice->unequip(1);

		std::cout << "[Alice] after edits (should not have Materias in theses slots)";
		alice->use(0, *bob);
		alice->use(1, *bob);

		std::cout << "[aliceCopy] after edits (should still have his Materias)" << std::endl;
		aliceCopy.use(0, *bob);
		aliceCopy.use(1, *bob);
		aliceCopy.unequip(1);
		std::cout << "[End scope] destructor aliceCopy" << std::endl;
	}

	sep("7) Operator= & self-assignment");
	{
		Character c1("C1");
		Character c2("C2");

		makeAndEquip(src, &c1, "ice");
		makeAndEquip(src, &c1, "cure");
		makeAndEquip(src, &c1, "ice");

		makeAndEquip(src, &c2, "cure");

		std::cout << "[c2] before operator=" << std::endl;
		c2.use(0, *bob);
		c2 = c1;
		std::cout << "[c2] after operator= (should reproduce c1)" << std::endl;
		for (int i = 0; i < 3; i++)
			c2.use(i, *bob);

		std::cout << "[self-assignment] c2 = c2 (should not change)" << std::endl;
		c2 = c2;
		for (int i = 0; i < 3; i++)
			c2.use(i, *bob);

		std::cout << "[End scope] destructor c1,c2" << std::endl;
	}

	sep("8) MateriaSource: copy-ctor & operator=");
	{
		MateriaSource src2(*(dynamic_cast<MateriaSource*>(src)));
		AMateria* mA = src2.createMateria("ice");
		if (mA) {
			std::cout << "[src2] clone then copy Ok: type=" << mA->getType() << std::endl;
			delete mA;
		}

		MateriaSource src3;
		src3 = *(dynamic_cast<MateriaSource*>(src));
		AMateria* mB = src3.createMateria("cure");
		if (mB) {
			std::cout << "[src3] clone then operator= Ok: type=" << mB->getType() << std::endl;
			delete mB;
		}
		std::cout << "[End scope] destructor src2/src3" << std::endl;
	}

	sep("9) createMateria unknow type");
	{
		AMateria* bad = src->createMateria("thunder");
		if (!bad)
			std::cout << "createMateria(\"thunder\") -> unknow (OK)" << std::endl;
		else
			std::cout << "createMateria(\"thunder\") -> " << bad->getType() << "(KO)" << std::endl;
	}

	sep("10) Destruction des instances");
	delete bob;
	delete alice;
	delete src;

	sep("FIN DES TESTS");
	return 0;
}

