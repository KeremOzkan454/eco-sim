#ifndef WORLD_H
#define WORLD_H

#include "animal.h"

typedef struct {
  int x_size;
  int y_size;
  int *cells_x;
  int *cells_y;
}World;

World generate_world(int x, int y);

void render_world(World *world, Animal animals[], int list_size);

#endif
