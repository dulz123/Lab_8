#include <stdio.h>
enum { DAYS = 7 };

static void day_extremes(const double temperatures[DAYS], int *hottest, int *coldest) {
    *hottest = *coldest = 0;
    for (int i = 1; i < DAYS; i++) {
        if (temperatures[i] > temperatures[*hottest]) *hottest = i;
        if (temperatures[i] < temperatures[*coldest]) *coldest = i;
    }
}

int main(void) {
    double temperatures[DAYS];
    int hottest, coldest;
    puts("Enter seven daily temperatures:");
    for (int i = 0; i < DAYS; i++) {
        if (scanf("%lf", &temperatures[i]) != 1) return 1;
    }
    day_extremes(temperatures, &hottest, &coldest);
    printf("Hottest day: Day %d with %g degrees.\n", hottest + 1, temperatures[hottest]);
    printf("Coldest day: Day %d with %g degrees.\n", coldest + 1, temperatures[coldest]);
    return 0;
}
