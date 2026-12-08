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

int getValueForSort(char c) {
    switch (c) {
        case 'r':
            return 0;
        case 'o':
            return 5;
        case 'y':
            return 4;
        case 'g':
            return 3;
        case 'b':
            return 2;
        case 'v':
            return 1;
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
        text[i] = 0;
    }

    char buffer;
    int n = 0;
    while ((buffer = fgetc(fp)) != EOF) {
        text[n] = buffer;
        n++;
    }


    int unsorted = 0;
    while (unsorted == 0) {
        int changesAreMade = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (getValueForSort(text[i]) < getValueForSort(text[j])) {
                    char temp = text[i];
                    text[i] = text[j];
                    text[j] = temp;
                    changesAreMade = 1;
                }
            }
        }
        if (changesAreMade == 1) {
           unsorted = 1;
        }
    }

    for (int i = 0; i < 1000; i++) {
        printf("%c", text[i]);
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
