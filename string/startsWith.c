#include "string.h"
#include <string.h>
#include <stdlib.h>

int startsWith(const char *input, const char *prefix) {
    int prefixlength = strlen(prefix);

    int index;
    for (index = 0; index < prefixlength; index++) {
        if (input[index] == '\0' || input[index] != prefix[index]) return 0;
    }

    return 1;
}