#include "shuffle.h"

#include <stdlib.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>
#include <time.h>

int shuffle(char *buffer, size_t buffer_size, size_t (*random_function)(size_t)) {
    srand(time(NULL));
    
    if (buffer_size < 2) {
        return 0;
    }

    for (size_t i = buffer_size - 1; i > 0; i--) {
        int random_number = random_function(i);
        char tmp = buffer[i];

        buffer[i] = buffer[random_number];
        buffer[random_number] = tmp;
    }

    return 1;
}