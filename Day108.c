// Given a number and a bit position k, determine whether the kth bit is 1 or 0 using bitmasking.

#include <stdio.h>
#include <stdbool.h>

bool isKthBitSet(int n, int k) {
    return (n & (1 << k)) != 0;
}

int main() {
    int n = 5;
    int k = 2;

    printf("Bit %d of %d is %s\n", k, n, isKthBitSet(n, k) ? "1 (set)" : "0 (not set)");

    return 0;
}
