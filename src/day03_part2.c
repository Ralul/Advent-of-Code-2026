#include <stdio.h>

#define MAX_COLS 1000
#define MAX_ROWS 1000

static int height;
static int width;

static int checkForTrees(char grid[MAX_ROWS][MAX_COLS], int row, int col, int size) {
    int count = 0;
    for (int r = 0; r < size -1; r++) {
        char lt = grid[row][col + r], rt = grid[row + r][col + size-1], rb = grid[row+size-1][col+size-1 -r], lb = grid[row+size-1 -r][col];

        if (lt == '#' && rt == '#' && lb == '#' && rb == '#') {
            count++;
        }
    }
    return count;
}

static int count(char grid[MAX_ROWS][MAX_COLS]) {
    int count = 0;
    for (int size = 2; size <= MAX_COLS; size++) {
        for (int i = 0; i < height - size + 1; i++) {
            for (int j = 0; j < width -size + 1; j++) {
                int result = checkForTrees(grid, i, j, size);
                count += result;
            }
        }
    }

    printf("%d counted \n", count);

    return 1;
}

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
    height = dims / MAX_COLS;
    width = dims % MAX_COLS;

    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            printf("%c", grid[i][j]);
        }
        printf("x \n");
    }

    count(grid);

    return 0;
}