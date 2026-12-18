#include "animal.h"

Animal create_animal(AnimalType input_type, int cord_x, int cord_y) {
	Animal result_animal;
  result_animal.symbol = animal_symbol(input_type);
	result_animal.type = input_type;
	result_animal.location_x = cord_x;
	result_animal.location_y = cord_y;
	result_animal.health = 10;
	result_animal.speed = 1;
	result_animal.hunger = 0;

	return result_animal;
}

char animal_symbol(AnimalType input_type) {
	switch (input_type) {
	default:
		return '?';
	case RABBIT:
		return 'R';
	case FOX:
		return 'F';
	}
}
