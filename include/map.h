#ifndef __MAP_GUARD
#define __MAP_GUARD
#include <stdint.h>

#define MAP_TYPE_BITS 1
/*2 bits per maptile encoding a direction*/
#define MAP_TYPE_DIRS 2

#define DIR_LEFT 0
#define DIR_UP 1
#define DIR_RIGHT 2
#define DIR_DOWN 3

char *createMap(uint32_t size_x, uint32_t size_y, int type);
void getMapByteSize(char *map, uint32_t *size_x, uint32_t *size_y);

#endif
