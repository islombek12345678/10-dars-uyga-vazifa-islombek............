#include <stdio.h>

int main() {
    int i;
    long long kopaytma = 1;

    for (i = 1; i <= 10; i++) {
        if (i % 5 == 0) {
            continue;
        }
        kopaytma *= i;
    }

    printf("Ko'paytma: %lld\n", kopaytma);

    return 0;
}
