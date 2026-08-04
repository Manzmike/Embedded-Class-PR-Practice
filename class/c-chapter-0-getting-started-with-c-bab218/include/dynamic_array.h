#ifndef DYNAMIC_ARRAY_H
#define DYNAMIC_ARRAY_H

#include <stddef.h>

typedef struct {
    int *data;
    size_t size;
    size_t capacity;
} dynamic_array_t;

// Initializes a dynamic array with a given initial capacity.
void dynamic_array_init(dynamic_array_t *arr, size_t initial_capacity);

// Adds an element to the dynamic array.
// If the array is full, it doubles its capacity.
void dynamic_array_add(dynamic_array_t *arr, int element);

// Cleans up the dynamic array, freeing allocated memory.
void dynamic_array_free(dynamic_array_t *arr);

#endif // DYNAMIC_ARRAY_H
