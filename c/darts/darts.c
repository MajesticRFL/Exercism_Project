#include <stdint.h>
#include "darts.h"
#include <stdio.h>
#include <math.h>
#include <stdlib.h>

uint8_t score(coordinate_t landing_position){
    uint8_t score = 0;

    if(fabs(landing_position.vAxis) <= 1.0 && fabs(landing_position.hAxis) <= 1.0){
        score += 10;
    }else if(fabs(landing_position.vAxis) <= 6.0 && fabs(landing_position.hAxis) <= 6.0){
        score+= 5;
    }else if(fabs(landing_position.vAxis) <= 10.0 && fabs(landing_position.hAxis) <= 10.0){
        score += 1;
    }


    return score;
}
