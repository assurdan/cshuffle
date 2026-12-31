#include "shuffle.h"

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

size_t rng(size_t n) {
    srand(time(NULL));

    return rand() % n;
}

int main() {

    char l[] = "Hello World!\n";
    
    shuffle(l, strlen(l), rng);

    puts(l);

    return 0;
}