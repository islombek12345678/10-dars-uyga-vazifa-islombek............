#include <stdio.h>

int main() {
    int i, son, topildi = 0;

    printf("1 dan 50 gacha son kiriting: ");
    scanf("%d", &son);

    for (i = 1; i <= 50; i++) {
        if (i == son) {
            printf("Son topildi!\n");
            topildi = 1;
            break;
        }
    }

    if (topildi == 0) {
        printf("Son topilmadi!\n");
    }

    return 0;
}
