#include <stdio.h>
int main(void) {
    enum { COUNT = 11 };
    int values[COUNT], highest = 0;
    puts("Enter 11 batting scores:");
    for (int i = 0; i < COUNT; i++) {
        if (scanf("%d", &values[i]) != 1 || values[i] < 0) return 1;
        if (values[i] > values[highest]) highest = i;
    }
    printf("Highest score: %d by player %d\n", values[highest], highest + 1);
    return 0;
}
