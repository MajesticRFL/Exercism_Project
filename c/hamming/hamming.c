#include "hamming.h"
#include "string.h"
#include <string.h>

int compute(const char *lhs, const char *rhs){
    int hammingDist = -1;

    int  lhsLen= strlen(lhs), rhsLen = strlen(rhs);


    if(lhsLen == rhsLen){
        hammingDist = 0;
        for(int currentLetter = 0 ; currentLetter < lhsLen ; currentLetter++){

            if(lhs[currentLetter] != rhs[currentLetter]){
                hammingDist++;
            }
        }
    }
    return hammingDist;
}
