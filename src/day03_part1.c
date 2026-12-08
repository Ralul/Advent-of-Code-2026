#include <stdio.h>

#define MAX_COLS 1000
#define MAX_ROWS 1000

static int init(char grid[MAX_ROWS][MAX_COLS]) {
    FILE *fp = fopen("../input/day03_part1.txt", "r");
    if (fp == NULL) {
        printf("Could not open file\n");
        return 1;
    }
    int xMax = 0, yMax = 0, x = 0, y = 0;
    char c;
    while ((c = fgetc(fp)) != EOF) {
        if (c == '\n') {
            if (x > xMax) {
                xMax = x;
            }
            yMax = y;
            y++;
            x = 0;
            continue;
        }
        grid[y][x] = (char)c;
        x++;
    }
    fclose(fp);
    return yMax * MAX_COLS + xMax;
}

int main() {
    static char grid[MAX_ROWS][MAX_COLS];
    int dims = init(grid);
    int yMax = dims / MAX_COLS;
    int xMax = dims % MAX_COLS;

    for (int i = 0; i < yMax; i++) {
        for (int j = 0; j < xMax; j++) {
            printf("%c", grid[i][j]);
        }
        printf("\n");
    }

    int size = 2;

    

    return 0;
}
