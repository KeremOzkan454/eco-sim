#ifndef ANIMAL_H
#define ANIMAL_H

typedef enum {
	RABBIT,
	FOX
} AnimalType;

typedef struct {
	AnimalType type;
  char symbol;

	int location_x;
	int location_y;

	int health;
	int speed;
	int hunger;
}Animal;

Animal create_animal(AnimalType input_type, int cord_x, int cord_y);

char animal_symbol(AnimalType input_type);

#endif
