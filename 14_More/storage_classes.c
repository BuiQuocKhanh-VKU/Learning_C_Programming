#include <stdio.h>

// Storage classes define the lifetime, visibility, and memory location of
// variables.

// static
void count() {
    static int myNum = 0;  // Keeps its value between calls
    myNum++;
    printf("num = %d\n", myNum);
}

// extern
extern int shared;  // Declared here, defined in another file

int main() {
    // The auto keyword is used for local variables. It is the default for
    // variables declared inside functions, so it's rarely used explicitly.
    auto int x = 50;  // Same as just: int x = 50;
    printf("%d\n", x);

    // The static keyword changes how a variable or function behaves in terms of
    // lifetime and visibility:
    count();
    count();
    count();

    // The register keyword suggests that the variable should be stored in a CPU
    // register (for faster access).
    register int counter = 0;
    printf("Counter: %d\n", counter);

    // The extern keyword tells the compiler that a variable or function is
    // defined in another file.
    printf("shared = %d\n", shared);
    return 0;
}