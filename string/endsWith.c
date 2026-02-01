#include "string.h"
#include <string.h>

int endsWith(const char *input, const char *suffix) {
    int inputLength = strlen(input);
    int suffixLength = strlen(suffix);
    
    int inputLastIndex = inputLength - 1;
    int suffixLastIndex = suffixLength - 1; 


    int index;
    for (index = 0; index < suffixLength && index < inputLength; index++) if (input[inputLastIndex-index] != suffix[suffixLastIndex-index]) return 0;

    return 1;
}