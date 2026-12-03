#include <stdio.h>

int main() {
    int i, son;

    for (i = 1; i <= 10; i++) {
        printf("%d-sonni kiriting: ", i);
        scanf("%d", &son);

        if (son < 0) {
            printf("Manfiy son kiritildi. Sikl to'xtatildi.\n");
            break;
        }
    }

    return 0;
}
