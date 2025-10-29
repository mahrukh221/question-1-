#include <stdio.h>

int main() {
    int temp[4][4] = {
        {12, 15, 10, 9},
        {11, 8, 12, 13},
        {14, 13, 9, 7},
        {16, 11, 10, 8}
    };

    int i, j;
    int north, south, east, west;
    int isCold;

    printf("Cold spots found:\n");

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {

            isCold = 1;

            if (i > 0)
                north = temp[i - 1][j];
            else
                north = 999;

            if (i < 3)
                south = temp[i + 1][j];
            else
                south = 999;

            if (j > 0)
                west = temp[i][j - 1];
            else
                west = 999;

            if (j < 3)
                east = temp[i][j + 1];
            else
                east = 999;

            if (temp[i][j] >= north) isCold = 0;
            if (temp[i][j] >= south) isCold = 0;
            if (temp[i][j] >= east)  isCold = 0;
            if (temp[i][j] >= west)  isCold = 0;

            if (isCold == 1)
                printf("- At position (%d,%d) with temperature %d°C\n", i + 1, j + 1, temp[i][j]);
        }
    }

    return 0;
}
