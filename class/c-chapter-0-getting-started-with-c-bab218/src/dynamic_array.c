#include "dynamic_array.h"
#include <stdlib.h>
#include <string.h>

#define INITIAL_CAPACITY 4

void dynamic_array_init(dynamic_array_t *arr, size_t initial_capacity) {
    if (initial_capacity == 0) {
        initial_capacity = INITIAL_CAPACITY;
    }
    arr->data = (int *)malloc(initial_capacity * sizeof(int));
    if (arr->data == NULL) {
        // Handle error: could not allocate memory
        // For simplicity, we'll exit in this example.
        exit(EXIT_FAILURE);
    }
    arr->size = 0;
    arr->capacity = initial_capacity;
}

void dynamic_array_add(dynamic_array_t *arr, int element) {
    if (arr->size == arr->capacity) {
        size_t new_capacity = arr->capacity * 2;
        int *new_data = (int *)realloc(arr->data, new_capacity * sizeof(int));
        if (new_data == NULL) {
            // Handle error: could not reallocate memory
            exit(EXIT_FAILURE);
        }
        arr->data = new_data;
        arr->capacity = new_capacity;
    }
    arr->data[arr->size++] = element;
}

void dynamic_array_free(dynamic_array_t *arr) {
    if (arr->data != NULL) {
        free(arr->data);
        arr->data = NULL; // Prevent double-free
    }
}
