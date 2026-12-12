#include "map.h"
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

/* create a map of size * size (size gets rounded up to nearest multiple of 8)*/
char *createMap(uint32_t size_x, uint32_t size_y, int type) {
  size_x = ((size_x + 7) / 8) * (type % 8);
  size_y = ((size_y + 7) / 8) * (type % 8);

  // first 8 bytes store size of the map
  uint32_t *data =
      malloc(size_x * size_y * sizeof(char) + 2 * sizeof(uint32_t));
  if (data != NULL) {
    memcpy(data, &size_x, sizeof(uint32_t));
    memcpy(data + 1, &size_y, sizeof(uint32_t));
  }
  return (char *)data;
}

void getMapByteSize(char *map, uint32_t *size_x, uint32_t *size_y) {
  // read first 4 bytes as uint32
  *size_x = *(uint32_t *)map;
  *size_y = *((uint32_t *)map + 1);
}
