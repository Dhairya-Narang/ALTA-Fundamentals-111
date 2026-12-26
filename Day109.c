// Given two numbers, find their GCD using the Euclidean algorithm (repeated division), then use the GCD to compute their LCM.

#include <stdio.h>
#include <stdlib.h>

int gcd(int a, int b) {
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int lcm(int a, int b) {
    int g = gcd(a, b);
    if (g == 0) {
        return 0;
    }
    return abs(a / g * b);
}

int main() {
    int a = 12;
    int b = 18;

    int g = gcd(a, b);
    int l = lcm(a, b);

    printf("GCD of %d and %d: %d\n", a, b, g);
    printf("LCM of %d and %d: %d\n", a, b, l);

    return 0;
}
