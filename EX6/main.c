#include <stdio.h>
#include <string.h>

int main(void) {
    enum { PRODUCTS = 10, NAME_SIZE = 80 };
    char names[PRODUCTS][NAME_SIZE];
    double prices[PRODUCTS];
    int expensive = 0, cheap = 0;
    puts("Enter each product name on one line and its price on the next:");
    for (int i = 0; i < PRODUCTS; i++) {
        char price_line[80], extra;
        if (!fgets(names[i], NAME_SIZE, stdin) || !strchr(names[i], '\n')) return 1;
        names[i][strcspn(names[i], "\r\n")] = '\0';
        if (!*names[i] || !fgets(price_line, sizeof price_line, stdin) ||
            sscanf(price_line, "%lf %c", &prices[i], &extra) != 1 || !(prices[i] >= 0)) return 1;
        if (prices[i] > prices[expensive]) expensive = i;
        if (prices[i] < prices[cheap]) cheap = i;
    }
    printf("Most expensive product: %s ($%.2f)\n", names[expensive], prices[expensive]);
    printf("Least expensive product: %s ($%.2f)\n", names[cheap], prices[cheap]);
    return 0;
}
