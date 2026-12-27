#include <stdint.h>
#include <stdio.h>

#define REG 4

// nguyen mau ham
void reg1();
void reg2();
void reg3();

// than ham
void reg1() {
    printf("void 1\n");
}
void reg2() {
    printf("void 2\n");
}
void reg3() {
    printf("void 3\n");
}

void (*mFunction[REG])() = {reg1, reg2, reg3};

int main() {
    for (int i = 0; i < REG; i++) {
        mFunction[i]();
    }
    return 0;
}

// void view(uint8_t x) {
//     printf("%d\n", x);
// }

// void view_2(uint8_t x) {
//     printf("Hi: %d\n", x * 2);
// }

// typedef void (*mFunction)(uint8_t);

// int main(void) {
//     mFunction m;

//     uint16_t address;

//     // m = view;
//     // m(3);

//     // m = view_2;
//     // m(3);

//     printf("address: %p\n", address = (uint16_t)view);
//     ((mFunction)view)(1);

//     return 0;
// }