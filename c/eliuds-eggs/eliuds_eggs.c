#include "eliuds_eggs.h"

int egg_count(int decimalNum){

    int eggCounter = 0;

    while(decimalNum != 0){
        if(decimalNum%2 == 1){
            eggCounter++;
        }
        decimalNum /= 2;
    }


    return eggCounter;
}
