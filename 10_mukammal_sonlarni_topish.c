#include <stdio.h>

int main() {
    int son, boluvchi, yigindi;

    for (son = 1; son <= 100; son++) {
        yigindi = 0;

        for (boluvchi = 1; boluvchi < son; boluvchi++) {
            if (son % boluvchi == 0) {
                yigindi += boluvchi;
            }
        }

        if (yigindi == son) {
            printf("%d\n", son);
        }
    }

    return 0;
}
