#include <stdio.h>

int main() {

    struct NumberAppearedTimes {
        int number;
        int times;
    };

    FILE *fp = fopen("../input/day01_part1.txt", "r");

   int numbers[1000];

    for (int i = 1; i < 1000; i++) {
        numbers[i] = 0;
    }

    if (fp == NULL) {
        printf("Could not open input/day01_part1.txt");
        return 1;
    }

    int buf = 0;
    while (fscanf(fp, "%d", &buf) == 1) {
        numbers[buf] = numbers[buf] + 1;
    }

    for (int i = 1; i < 1000; i++) {
        printf("%d %d\n", i, numbers[i]);
    }

    struct NumberAppearedTimes mostAppeared = {
        .number = 0,
        .times = 0,
    };

    struct NumberAppearedTimes secondAppeared = {
        .number = 0,
        .times = 0
    };

    struct NumberAppearedTimes thirdAppeared = {
        .number = 0,
        .times = 0
    };

    for (int i = 1; i < 1000; i++) {
        int nAppearedTimes = numbers[i];

        if (nAppearedTimes > mostAppeared.times) {
            thirdAppeared.number = secondAppeared.number;
            thirdAppeared.times = secondAppeared.times;

            secondAppeared.number = mostAppeared.number;
            secondAppeared.times = mostAppeared.times;

            mostAppeared.times = nAppearedTimes;
            mostAppeared.number = i;
        } else if (nAppearedTimes > secondAppeared.times) {
            thirdAppeared.number = secondAppeared.number;
            thirdAppeared.times = secondAppeared.times;

            secondAppeared.number = nAppearedTimes;
            secondAppeared.number = i;
        } else if (nAppearedTimes > thirdAppeared.times) {
            thirdAppeared.times = nAppearedTimes;
            thirdAppeared.number = i;
        }
    }

    printf("Most appeared: %d by times: %d\n", mostAppeared.number, mostAppeared.times );
    printf("Second most appeared: %d by times: %d\n", secondAppeared.number, secondAppeared.times);
    printf("Third most appeared: %d by times: %d\n", thirdAppeared.number, thirdAppeared.times);
    printf("Result: %d\n", mostAppeared.number * secondAppeared.number * thirdAppeared.number);
    return 0;
}