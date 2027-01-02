#include <stdint.h>
#include <stdio.h>

#define PI 3.14

#ifdef PI
void mFunction() {
    printf("Hello PI: %.3f", PI);
}
#else
void mFunction() {
    printf("Not PI: %d", 0);
}
#endif

int main() {
    mFunction();

    return 0;
}