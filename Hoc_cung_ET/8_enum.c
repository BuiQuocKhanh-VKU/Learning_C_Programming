#include <stdint.h>
#include <stdio.h>

typedef enum {
    SUCCESS = 0,  // 0
    NOT_FOUND,    // 1
    ERROR = 1
} RETURN_STATUS;

RETURN_STATUS checkIC() {
    RETURN_STATUS check = SUCCESS;
    if (check == 0) {
    } else if (check == 2) {
        check = NOT_FOUND;
    } else {
        check = ERROR;
    }
    return check;
}
int main() {
    return 0;
}