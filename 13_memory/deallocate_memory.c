#include <stdio.h>
#include <stdlib.h>

// When you no longer need a block of memory you should deallocate it.
// Deallocation is also referred to as "freeing" the memory.

int main() {
    // /The pointer parameter is a pointer to the address of the memory to be
    // deallocated:
    int* ptr;
    ptr = malloc(sizeof(*ptr));  // Allocate memory for one integer

    // If memory cannot be allocated, print a message and end the main()
    // function
    if (ptr == NULL) {
        printf("Unable to allocate memory");
        return 1;  // Exit the program with an error code
    }

    // Set the value of the integer
    *ptr = 20;

    // Print the integer value
    printf("Integer value: %d\n", *ptr);

    // Free allocated memory
    free(ptr);
    // Set the pointer to NULL to prevent it from being accidentally used
    ptr = NULL;

    return 0;
}