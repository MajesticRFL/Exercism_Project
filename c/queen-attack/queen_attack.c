#include "queen_attack.h"


attack_status_t can_attack(position_t queen_1, position_t queen_2){
    attack_status_t status = CAN_NOT_ATTACK;
    position_t upperQueen, lowerQueen;

    if(queen_1.row > queen_2.row){
        upperQueen = queen_2;
        lowerQueen = queen_1;
    }else{
        upperQueen = queen_1;
        lowerQueen = queen_2;
    }


    if(upperQueen.column == lowerQueen.column){
        status = CAN_ATTACK;
    }else if(upperQueen.row == lowerQueen.row) {
        status = CAN_ATTACK;
    }else if((lowerQueen.row - upperQueen.row) == (lowerQueen.column - upperQueen.column)){
        status = CAN_ATTACK;
    }else if((lowerQueen.row - upperQueen.row) == (upperQueen.column - lowerQueen.column)){
        status = CAN_ATTACK;
    }

    if(upperQueen.row > 7|| upperQueen.column > 7|| lowerQueen.row > 7 || lowerQueen.column > 7){
        status = INVALID_POSITION;
    }
    if(upperQueen.row == lowerQueen.row && upperQueen.column == lowerQueen.column){
        status = INVALID_POSITION;
    }

    return status;
}
