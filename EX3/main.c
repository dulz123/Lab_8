#include <stdio.h>
int main(void) {
    enum { COUNT = 5 };
    int values[COUNT], highest = 0;
    puts("Enter 5 candidate vote totals:");
    for (int i = 0; i < COUNT; i++) {
        if (scanf("%d", &values[i]) != 1 || values[i] < 0) return 1;
        if (values[i] > values[highest]) highest = i;
    }
    int winners = 0;
    for (int i = 0; i < COUNT; i++) {
        if (values[i] == values[highest]) winners++;
    }
    if (winners > 1) {
        printf("Tie at %d votes between candidates:", values[highest]);
        for (int i = 0; i < COUNT; i++) {
            if (values[i] == values[highest]) printf(" %d", i + 1);
        }
        putchar('\n');
        return 0;
    }
    printf("Candidate %d wins with %d votes.\n", highest + 1, values[highest]);
    return 0;
}
