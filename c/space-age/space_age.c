#include "space_age.h"

#define YEAR_IN_SECONDS 31557600

float age(planet_t planet, int64_t seconds){
    float ageConverted;

    float orbitalConversion[] = {0.2408467, 0.61519726, 1.0, 1.8808158, 11.862615, 29.447498, 84.016846, 164.79132};

    if(planet >= 0 && planet <=7){
        ageConverted =((float)seconds/YEAR_IN_SECONDS)/orbitalConversion[planet];

    }else{
        ageConverted = -1;
    }



    return ageConverted;
}
