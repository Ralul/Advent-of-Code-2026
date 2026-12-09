#include <stdio.h>

int main() {
    struct NumberAppearedTimes {
        int number;
        int times;
    };

    FILE *fp = fopen("../input/day01_part1.txt", "r");

    int numbers[1000];

    for (int i = 0; i < 1000; i++) {
        numbers[i] = 0;
    }

    if (fp == NULL) {
        printf("Could not open file\n");
    }

    int buf = 0;

    while (fscanf(fp, "%d", &buf) == 1) {
        numbers[buf] = numbers[buf] + 1;
    }

    struct NumberAppearedTimes leastAppeared = {
        .number = 0,
        .times = 1000,
    };
    struct NumberAppearedTimes secondLeastAppeared = {
        .number = 0,
        .times = 1000,
    };

    struct NumberAppearedTimes thirdLeastAppeared = {
        .number = 0,
        .times = 1000,
    };

    for (int i = 0; i < 1000; i++) {
        int nNumberAppearedTimes = numbers[i];
        if (nNumberAppearedTimes == 0) {
            continue;
        }
        if (nNumberAppearedTimes < leastAppeared.times) {
            thirdLeastAppeared.number = secondLeastAppeared.number;
            thirdLeastAppeared.times = secondLeastAppeared.times;

            secondLeastAppeared.number = leastAppeared.number;
            secondLeastAppeared.times = leastAppeared.times;

            leastAppeared.number = i;
            leastAppeared.times = nNumberAppearedTimes;
        } else if (nNumberAppearedTimes < secondLeastAppeared.times) {
            thirdLeastAppeared.number = secondLeastAppeared.number;
            thirdLeastAppeared.times = secondLeastAppeared.times;

            secondLeastAppeared.number = i;
            secondLeastAppeared.times = nNumberAppearedTimes;
        } else if (nNumberAppearedTimes < thirdLeastAppeared.times) {
            thirdLeastAppeared.number = i;
            thirdLeastAppeared.times = nNumberAppearedTimes;
        }
    }

    printf("Most appeared: %d by times: %d\n", leastAppeared.number, leastAppeared.times);
    printf("Second most appeared: %d by times: %d\n", secondLeastAppeared.number, secondLeastAppeared.times);
    printf("Third most appeared: %d by times: %d\n", thirdLeastAppeared.number, thirdLeastAppeared.times);
    printf("Result: %d\n", leastAppeared.number * secondLeastAppeared.number * thirdLeastAppeared.number);
    return 0;
}
