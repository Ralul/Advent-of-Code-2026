#include <stdio.h>

int getValue(char c) {
    switch (c) {
        case 'r':
            return 0;
        case 'o':
            return 1;
        case 'y':
            return 2;
        case 'g':
            return 3;
        case 'b':
            return 4;
        case 'v':
            return 5;
    }
    return 0;
}

int getValueRevert(char c) {
    switch (c) {
        case 'r':
            return 5;
        case 'o':
            return 4;
        case 'y':
            return 3;
        case 'g':
            return 2;
        case 'b':
            return 1;
        case 'v':
            return 0;
    }
    return 0;
}

int main() {
    FILE *fp = fopen("../input/day02_part1.txt", "r");

    if (fp == NULL) {
        printf("Could not open file\n");
    }

    char text[1000];
    for (int i = 0; i < 1000; i++) {
        text[i] = '0';
    }
    char buffer;
    int n = 0;
    while ((buffer = fgetc(fp)) != EOF) {
        text[n] = buffer;
        n++;
    }

    int steps = 0;
    char previous = 'r';
    int add = 0;
    for (int i = 0; i < n; i++) {

        int p = getValue(previous);
        int c = getValue(text[i]);

        if (c == p) {
            add = 6;
            steps += add;
        } else if (c > p) {
            add = c - p;
            steps += add;
        } else {
            add = 6 - (p - c);
            steps += add;
        }

        printf("Steps %d p %d c %d \n", add, p, c);

        previous = text[i];
    }
    printf("Steps %d", steps);

    return 0;
}
