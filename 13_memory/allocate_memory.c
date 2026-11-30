#include <stdio.h>
#include <stdlib.h>

int main() {
    // Static memory is memory where the size is decided before the program
    // runs. Allocation of static memory is also known as compile time memory
    // allocation.

    //   int students[20];
    //  printf("%zu\n", sizeof(students));  // 80 bytes

    // Dynamic memory does not belong to a variable, it can only be accessed
    // with pointers.
    int* students;
    int numStudents = 12;
    students = calloc(numStudents, sizeof(*students));
    printf("%zu\n", numStudents * sizeof(*students));  // 48 bytes
    return 0;
}