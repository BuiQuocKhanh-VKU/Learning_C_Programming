#include <stdio.h>
// Use angle brackets < > for standard libraries and double quotes " " for
// your own files.
// #include "myfile.h"

// In C, the preprocessor runs before the actual compilation begins. It handles
// things like including files and defining macros.

// A macro is a name that represents a value
#define PI 3.14
#define DEBUG

int main() {
#ifdef DEBUG
    printf("Debug mode is ON\n");
    printf("Value of PI: %.2f\n", PI);
#endif

  #ifndef DEBUGG
    printf("Debug mode is OFF\n");
  #endif
    return 0;
}