#ifndef SHUFFLE_H
#define SHUFFLE_H

#include <stddef.h>

int shuffle(char* buffer, size_t buffer_size, size_t (*random_function)(size_t));

#endif