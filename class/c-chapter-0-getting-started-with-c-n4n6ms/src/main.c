#include <stdio.h>
#include <stdlib.h>

// Defines for operation types
#define OP_ADD 0
#define OP_SUBTRACT 1
#define OP_MULTIPLY 2
#define OP_DIVIDE 3

/**
 * @brief Performs arithmetic operations on an array of integers.
 *
 * @param operands Pointer to an array of integers.
 * @param num_operands The number of operands in the array.
 * @param operation The type of operation to perform (OP_ADD, OP_SUBTRACT, etc.).
 * @return The result of the operation.
 */
int calculate(int *operands, int num_operands, int operation) {
    if (num_operands == 0) {
        return 0; // Or handle error appropriately
    }

    int result = operands[0];
    for (int i = 1; i < num_operands; i++) {
        switch (operation) {
            case OP_ADD:
                result += operands[i];
                break;
            case OP_SUBTRACT:
                result -= operands[i];
                break;
            case OP_MULTIPLY:
                result *= operands[i];
                break;
            case OP_DIVIDE:
                if (operands[i] == 0) {
                    fprintf(stderr, "Error: Division by zero!\n");
                    exit(EXIT_FAILURE);
                }
                result /= operands[i];
                break;
            default:
                fprintf(stderr, "Error: Unknown operation!\n");
                exit(EXIT_FAILURE);
        }
    }
    return result;
}

int main() {
    printf("Hello, Calculator!\n");

    // Example usage:
    int *my_operands = (int *)malloc(3 * sizeof(int));
    if (my_operands == NULL) {
        fprintf(stderr, "Memory allocation failed!\n");
        return 1;
    }

    my_operands[0] = 10;
    my_operands[1] = 5;
    my_operands[2] = 2;

    int sum = calculate(my_operands, 3, OP_ADD);
    printf("Sum: %d\n", sum); // Expected: 17

    int product = calculate(my_operands, 3, OP_MULTIPLY);
    printf("Product: %d\n", product); // Expected: 100

    free(my_operands);

    // Another example: division
    int *div_operands = (int *)malloc(2 * sizeof(int));
    if (div_operands == NULL) {
        fprintf(stderr, "Memory allocation failed!\n");
        return 1;
    }
    div_operands[0] = 20;
    div_operands[1] = 4;

    int division_result = calculate(div_operands, 2, OP_DIVIDE);
    printf("Division: %d\n", division_result); // Expected: 5

    free(div_operands);

    return 0;
}
