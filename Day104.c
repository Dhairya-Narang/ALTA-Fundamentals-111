// Given a number, determine whether it is a power of 2 using the n & (n-1) bit trick. Input: 16 Output: true

#include <stdio.h>
#include <stdbool.h>

bool isPowerOfTwo(int n) {
    return n > 0 && (n & (n - 1)) == 0;
}

int main() {
    int n = 16;

    printf("%s\n", isPowerOfTwo(n) ? "true" : "false");

    return 0;
}
