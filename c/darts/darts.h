#ifndef DARTS_H
#define DARTS_H
#include <stdint.h>

typedef struct{
    double vAxis;
    double hAxis;
} coordinate_t;

uint8_t score(coordinate_t landing_position);
#endif
