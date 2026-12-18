#include <stdio.h>
#include <stdlib.h>
#include "world.h"
#include "animal.h"



World generate_world(int x, int y) {
  World the_world;
  the_world.x_size = x;
  the_world.y_size = y;

  int *loc_x = malloc(x * sizeof(int));
  for (int i=0; i<x; i++) {
    loc_x[i] = i;
  }
  int *loc_y = malloc(y * sizeof(int));
  for (int i=0; i<y; i++) {
    loc_y[i] = i;
  }

  the_world.cells_x = loc_x;
  the_world.cells_y = loc_y;

  return the_world;
}

void render_world(World *world, Animal animals[], int list_size) {
  int x_axis;
  int y_axis;
  int found = 0;

  for (y_axis=0; y_axis < world->y_size; y_axis++) {
    for (x_axis=0; x_axis < world->x_size; x_axis++) {

      // Animal Position Search
      for (int i=0; i<list_size; i++) {
        if (animals[i].location_x == x_axis && animals[i].location_y == y_axis) {
          printf("%c ",animals[i].symbol);
          found = 1;
        }
      }
      if (found == 0) {
        printf(". ");
      }
      found = 0;
    }
    printf("\n");
  }
}
