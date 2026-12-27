#include <stdint.h>
#include <stdio.h>

void mFunction(void* ptr, uint8_t size) {
    if (size == 1) {
        uint8_t* p8;
        p8 = (uint8_t*)ptr;  // ep kieu
        *p8 = 0X12;          // gan gia tri
    }

    if (size == 2) {
        uint16_t* p16;
        p16 = (uint16_t*)ptr;
        *p16 = 0X1235;
    }
}

uint8_t a;
uint16_t b;
int main(void) {
    uint8_t* ptra;
    ptra = &a;
    mFunction(ptra, 1);

    uint16_t* ptrb = &b;
    mFunction(ptrb, 2);

    printf("0x%X\n", a);
    printf("0x%X\n", b);
    return 0;
}