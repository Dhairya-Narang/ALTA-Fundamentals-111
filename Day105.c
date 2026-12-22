// Swap two integer variables using only bitwise XOR (no temp variable, no arithmetic +/-).

#include <stdio.h>

void swapXOR(int* a, int* b) {
    if (a == b) {
        return;
    }
    *a = *a ^ *b;
    *b = *a ^ *b;
    *a = *a ^ *b;
}

int main() {
    int a = 5;
    int b = 10;

    printf("Before swap: a = %d, b = %d\n", a, b);

    swapXOR(&a, &b);

    printf("After swap: a = %d, b = %d\n", a, b);

    return 0;
}
