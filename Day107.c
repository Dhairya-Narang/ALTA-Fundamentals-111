// Given N, find the XOR of all numbers from 1 to N without looping through every number (use the pattern based on N % 4).

#include <stdio.h>

int xor1ToN(int n) {
    int rem = n % 4;
    if (rem == 0) {
        return n;
    }
    if (rem == 1) {
        return 1;
    }
    if (rem == 2) {
        return n + 1;
    }
    return 0;
}

int main() {
    int n = 6;

    printf("XOR from 1 to %d: %d\n", n, xor1ToN(n));

    return 0;
}
