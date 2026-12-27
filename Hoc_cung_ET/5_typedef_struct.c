#include <stdio.h>

typedef unsigned char uint8_t;

uint8_t x = 1;

typedef struct {
    int age;
} myStruct;

int main(void) {
    printf("%d\n", x);

    myStruct m;
    m.age = 2;
    printf("%d", m.age);
    return 0;
}