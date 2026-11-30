#include "collatz_conjecture.h"
#include <stdbool.h>


int steps(int start){
    int stepCounter = 0;

    while(start > 1){
        stepCounter++;

        if(start%2 == 0) start/=2;
        else start = start*3 + 1;


    }

    if(start < 1) stepCounter = ERROR_VALUE;

    return stepCounter;
}
