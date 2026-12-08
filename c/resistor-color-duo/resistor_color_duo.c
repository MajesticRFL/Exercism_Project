#include "resistor_color_duo.h"
#include <stdint.h>
#include <stdlib.h>

uint16_t color_code(resistor_band_t setOfColor[]){


    return ((uint16_t) setOfColor[0] * 10 + (uint16_t) setOfColor[1]);
}
