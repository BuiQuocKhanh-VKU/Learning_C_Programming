#include <stdint.h>
#include <stdio.h>

uint8_t dataOR = 0;      // 0b00000000
uint8_t dataAND = 0x08;  // 0b00001000

int main() {
    // 00000001
    // 00001000
    dataOR |= (1 << 3);
    printf("%d\n", dataOR);

    // and
    // 1        :0000 0001
    // 1 << 3   :0000 1000
    // ~        :1111 0111
    
    // &        :0000 1000  & 1111 0111
    //->        :0000 0000
    dataAND &= ~(1 << 3);
    printf("%d\n", dataAND);
    return 0;
}