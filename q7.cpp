#include <stdio.h>

int main() {
    int i, j, space;

    for (i = 1; i <= 5; i++) {

        for (space = 5; space > i; space--)
            printf(" ");
        for (j = 1; j <= (2 * i - 1); j++)
            printf("*");

        printf("  |  ");

        for (space = 5; space > i; space--)
            printf(" ");
        for (j = 1; j <= (2 * i - 1); j++)
            printf("%d", j);

        printf("  |  ");

        for (space = 5; space > i; space--)
            printf(" ");
        for (j = 1; j <= (2 * i - 1); j++)
            printf("%c", 'A' + j - 1);

        printf("\n");
    }

    return 0;
}
