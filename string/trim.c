#include "string.h"
#include <string.h>
#include <stdlib.h>

char* trim(const char *input) {
    int length = strlen(input);
    int startIndex = 0;
    int endIndex = length-1;
    int newLength = 0;

    while (input[startIndex] == ' ' || input[endIndex] == ' ') {
        if (input[startIndex] == ' ') startIndex++;
        if (input[endIndex] == ' ') endIndex--;
    }

    newLength = endIndex - startIndex + 1;

    char *output = (char *)malloc((newLength * sizeof(char)) + 1);

    int mallocIndex = 0;
    for (startIndex;
        startIndex <= endIndex; 
        startIndex++
    ) output[mallocIndex++] = input[startIndex];

    output[newLength] = '\0';
    
    return output;
}