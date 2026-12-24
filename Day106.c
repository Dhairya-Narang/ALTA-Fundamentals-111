// Given a number and a shift amount k, compute the result of left-shifting and right-shifting it, and explain what each operation does to the binary representation.

#include <stdio.h>

void printBinary(int n) {
    for (int i = 7; i >= 0; i--) {
        printf("%d", (n >> i) & 1);
    }
}

int main() {
    int n = 12;
    int k = 2;

    int leftShift = n << k;
    int rightShift = n >> k;

    printf("Original: %d (binary: ", n);
    printBinary(n);
    printf(")\n");

    printf("Left shift (%d << %d): %d (binary: ", n, k, leftShift);
    printBinary(leftShift);
    printf(") - shifts bits left by %d and fills right with 0s (multiplies by 2^%d)\n", k, k);

    printf("Right shift (%d >> %d): %d (binary: ", n, k, rightShift);
    printBinary(rightShift);
    printf(") - shifts bits right by %d and discards rightmost bits (divides by 2^%d)\n", k, k);

    return 0;
}
