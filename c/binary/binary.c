#include "binary.h"
#include <ctype.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
#include <math.h>

int convert(const char *input){
    int result = 0, numCount = 0;

    const char *p = input;

    while(*p != '\0'){
        numCount++;
        p++;
    }
    p--;

    for(int i = 0; i < numCount ; i++){

        if(*p == '0' || *p == '1'){

            result += (int) (*p - '0') * pow(2.0, i);
        }else{
            result = INVALID;
            break;
        }

        p--;
    }

    return result;
}
