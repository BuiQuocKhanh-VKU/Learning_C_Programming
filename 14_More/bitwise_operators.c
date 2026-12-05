#include <stdio.h>

// In C, bitwise operators let you work directly with the bits (the 1s and 0s)
// that make up numbers in binary form.

// Bitwise operators allow you to compare, combine, shift, or flip these bits.

// Note: Bitwise operations only work on integer types (such as int, char, or
// long).

#define READ 1   // 0001
#define WRITE 2  // 0010
#define EXEC 4   // 0100
int main() {
    //&	| AND | Sets each bit to 1 if both bits are 1
    //|	| OR  | Sets each bit to 1 if at least one of the bits is 1
    //^	| XOR | Sets each bit to 1 if only one of the bits is 1
    //~	| NOT | Inverts all the bits
    //<< | Left Shift  | Shifts bits to the left (multiplies by powers of 2)
    //>> | Right Shift | Shifts bits to the right (divides by powers of 2)

    int a = 6;  // 0110 in binary
    int b = 3;  // 0011 in binary
    printf("%d\n", a | b);

    printf("===============\n");
    int permissions = READ | WRITE;  // user can read and write

    if (permissions & READ) {
        printf("Read allowed\n");
    }
    if (permissions & WRITE) {
        printf("Write allowed\n");
    }
    if (permissions & EXEC) {
        printf("Execute allowed\n");
    }
    return 0;
}