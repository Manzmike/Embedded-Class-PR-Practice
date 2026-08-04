#include <stdio.h>
#include "dynamic_array.h"

int main() {
    printf("Hello, Dynamic World!\n");

    dynamic_array_t my_array;
    dynamic_array_init(&my_array, 0);

    dynamic_array_add(&my_array, 10);
    dynamic_array_add(&my_array, 20);
    dynamic_array_add(&my_array, 30);

    for (size_t i = 0; i < my_array.size; ++i) {
        printf("Element %zu: %d\n", i, my_array.data[i]);
    }

    dynamic_array_free(&my_array);

    return 0;
}
