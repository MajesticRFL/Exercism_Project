#include "grains.h"
#define SQUARE_AMOUNT 64


uint64_t square(uint8_t index){
    uint64_t grainsNum = 1;

    if(index > 1){
        for(int _ = 1 ; _ < index; _++){

            grainsNum *= 2;
        }
    }

    return index == 0 ? 0 : grainsNum;
}
uint64_t total(void){
    uint64_t grainsTotal = 0;

    for(int squareNum = 1 ; squareNum < SQUARE_AMOUNT ; squareNum++){

        int currentSquareGrainsNum = square(squareNum);

        grainsTotal += currentSquareGrainsNum;

    }

    return grainsTotal;
}
