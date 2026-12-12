#include "rna_transcription.h"
#include <string.h>
#include <stdlib.h>


char *to_rna(const char *dna){

    char *convertedRNA = malloc(strlen(dna) + 1);
    int i = 0;
    for(; dna[i] != '\0'; i++){

        switch(dna[i]){
            case 'A':
                convertedRNA[i] = 'U';
                break;
            case 'C':
                convertedRNA[i] = 'G';
                break;
            case 'G':
                convertedRNA[i] = 'C';
                break;
            case 'T':
                convertedRNA[i] = 'A';
                break;
        }

    }
    convertedRNA[i] = '\0';
    return convertedRNA;
}
