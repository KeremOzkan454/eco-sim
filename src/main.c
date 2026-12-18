#include <stdio.h>
#include <stdlib.h>
#include "animal.h"
#include "world.h"

int main(void) {
  int world_width = 12;
  int world_height = 6;
  World ecosystem = generate_world(world_width, world_height);
  
  Animal bunny;
  Animal foxy;
  
  bunny = create_animal(RABBIT, 1, 1);
  foxy = create_animal(FOX, 10, 5);
  
  Animal *animal_list;
  animal_list = malloc(2 * sizeof(Animal));
  animal_list[0] = bunny;
  animal_list[1] = foxy;

  render_world(&ecosystem, animal_list, 2);
}
