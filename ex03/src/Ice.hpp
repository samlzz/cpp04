#ifndef ICE_HPP
#define ICE_HPP

#include "AMateria.hpp"
#include "ICharacter.hpp"
#include <stdint.h>

#define PRINT_CALLER

class Ice : public AMateria
{

private:
	// _attributes

public:
	Ice();
	Ice(const Ice &other);
	virtual ~Ice();

	Ice &operator=(const Ice &other);

	virtual Ice		*clone() const;
	virtual void	use(ICharacter &target);
};

#endif
