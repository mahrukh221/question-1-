#include <stdio.h>

int main() {
    int image[4][4] = {
        {1, 0, 1, 0},
        {0, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 0, 1, 1}
    };

    int inverted[4][4];
    int i, j, whiteCount = 0;

    printf("Original Image:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%d ", image[i][j]);
            if (image[i][j] == 1)
                whiteCount++;
        }
        printf("\n");
    }

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (image[i][j] == 1)
                inverted[i][j] = 0;
            else
                inverted[i][j] = 1;
        }
    }

    printf("\nInverted Image:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%d ", inverted[i][j]);
        }
        printf("\n");
    }

    printf("\nBoth Images Side by Side:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++)
            printf("%d ", image[i][j]);
        printf("   ");
        for (j = 0; j < 4; j++)
            printf("%d ", inverted[i][j]);
        printf("\n");
    }

    printf("\nNumber of white pixels in original image: %d\n", whiteCount);

    return 0;
}
