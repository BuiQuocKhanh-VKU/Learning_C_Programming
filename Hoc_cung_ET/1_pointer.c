#include <stdint.h>
#include <stdio.h>

// size of 40 byte
typedef struct {
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    int k;
    int g;
    int x;
    int y;
} Reg;

Reg re;
Reg* ptr;

void mPrint1(uint8_t x) {
    printf("%d", x);
}

void mPrint3(uint8_t* ptr) {
    printf("%d", *ptr);
}

uint8_t* ptr8;
uint32_t* ptr32;

uint8_t arr[5] = {1, 2, 3, 4, 5};
int main() {
    // uint8_t x = 15;

    // uint8_t* ptr = &x;

    // printf("size: %zu\n", sizeof(re));
    // printf("*ptr size: %zu\n", sizeof(ptr));
    ptr8 = &arr[0];
    ptr32 = (uint32_t*)&arr[0];


    ptr8++;
    ptr32++;
    printf("ptr8: %d\n", *ptr8);    // 2
    printf("ptr32: %d\n", *ptr32);  // 5
    return 0;
}
