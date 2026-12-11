#include <stdio.h>
int main(void) {
    enum { WEEKS = 4, MAX_DAYS = 9 };
    const int days[WEEKS] = {7, 7, 7, 9};
    double rainfall[WEEKS][MAX_DAYS];
    double overall = 0;
    puts("Enter rainfall for 30 days, in order:");
    for (int week = 0; week < WEEKS; week++) {
        for (int day = 0; day < days[week]; day++) {
            if (scanf("%lf", &rainfall[week][day]) != 1 || rainfall[week][day] < 0) return 1;
        }
    }
    for (int week = 0; week < WEEKS; week++) {
        double total = 0;
        for (int day = 0; day < days[week]; day++) total += rainfall[week][day];
        printf("Week %d total: %g mm\n", week + 1, total);
        overall += total;
    }
    printf("Overall average: %g mm\n", overall / WEEKS);
    return 0;
}
