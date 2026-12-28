// Given base, exponent, and mod, compute (base^exponent) % mod efficiently using fast exponentiation (repeated squaring), without computing the full power first.

#include <stdio.h>

long long modPower(long long base, long long exp, long long mod) {
    if (mod == 1) {
        return 0;
    }

    long long result = 1;
    base %= mod;

    while (exp > 0) {
        if (exp % 2 == 1) {
            result = (result * base) % mod;
        }
        base = (base * base) % mod;
        exp /= 2;
    }

    return result;
}

int main() {
    long long base = 2;
    long long exp = 10;
    long long mod = 1000;

    printf("(%lld^%lld) %% %lld = %lld\n", base, exp, mod, modPower(base, exp, mod));

    return 0;
}
