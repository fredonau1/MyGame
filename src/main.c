#include <SDL3/SDL.h>
#include <map.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv) {
  unsigned int test_x = strtol(argv[1], &argv[32], 10);
  unsigned int test_y = strtol(argv[2], &argv[32], 10);

  char *new_map = createMap(test_x, test_y, MAP_TYPE_DIRS);
  uint32_t size_x = 0;
  uint32_t size_y = 0;
  getMapByteSize(new_map, &size_x, &size_y);

  printf("Game: %u, %u, total: %u\n", size_x, size_y, size_x * size_y);
  printf("%d\n", SDL_VERSION);
}
