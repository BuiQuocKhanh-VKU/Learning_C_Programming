#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int* getNumber() {
    int* ptr = malloc(sizeof(*ptr));
    if (ptr != NULL) {
        *ptr = 10;
    }
    return ptr;
}
int main() {
    // Writing Outside an Array
    int numbers[3];
    int i;

    for (i = 0; i < 3; i++) {
        numbers[i] = i * 10;
        printf("%d\n", numbers[i]);
    }

    char name[20];
    strcpy(name, "Christopher");
    printf("%s\n", name);

    // Using Memory After free()
    int* ptr = malloc(sizeof(*ptr));
    *ptr = 20;
    printf("%d\n", *ptr);

    free(ptr);
    ptr = NULL;

    if (ptr != NULL) {
        printf("%d\n", *ptr);
    } else {
        printf("The memory is freed\n");
    }

    // Returning the Address of a Local Variable
    int* number = getNumber();
    if (number != NULL) {
        printf("%d\n", *number);
        free(number);
    }

    // Freeing Memory Twice
    int* ptrr = malloc(sizeof(*ptrr));

    free(ptrr);
    ptrr = NULL;

    free(ptrr);  // Safe: free(NULL) does nothing
    printf("The program is still running\n");
    return 0;
}