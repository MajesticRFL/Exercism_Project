#include "luhn.h"
#include "test-framework/unity_internals.h"
#include <ctype.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>



bool luhn(const char *num){

    bool isValid = false;
    int numLen = strlen(num);
    const char *CurrentChar;
    int SummedDigits = 0;
    int digitCounter = 0;
    int doubledDigit;
    bool hasSpecialChar = false;

    for(int counter = numLen - 1 ; counter >= 0; counter--){

        CurrentChar = &num[counter];
        if(isalpha(*CurrentChar)||ispunct(*CurrentChar)) {
            hasSpecialChar = true;
            break;
        }

        if(isnumber(*CurrentChar)){
            digitCounter++;

            if(digitCounter % 2 != 0){
                SummedDigits += (int) (*CurrentChar - '0' );
            }else{
                doubledDigit = ((int)(*CurrentChar - '0')) * 2 > 9 ? ( ((int)(*CurrentChar - '0')) * 2 ) - 9 : ((int)(*CurrentChar - '0')) * 2;
                SummedDigits += doubledDigit;
            }
        }
    }

    if(digitCounter > 1 && !hasSpecialChar){
        isValid = SummedDigits % 10 == 0;
    }


    return isValid;
}
