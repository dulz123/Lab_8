#include <stdio.h>
enum { STUDENTS = 10 };

static double average(const int marks[STUDENTS]) {
    double total = 0;
    for (int i = 0; i < STUDENTS; i++) total += marks[i];
    return total / STUDENTS;
}

int main(void) {
    int marks[STUDENTS];
    puts("Enter 10 mid-term marks:");
    for (int i = 0; i < STUDENTS; i++) {
        if (scanf("%d", &marks[i]) != 1 || marks[i] < 0 || marks[i] > 100) return 1;
    }
    double mean = average(marks);
    printf("Average: %.1f\nStudents scoring above average: ", mean);
    const char *separator = "";
    for (int i = 0; i < STUDENTS; i++) {
        if (marks[i] > mean) {
            printf("%s%d", separator, marks[i]);
            separator = ", ";
        }
    }
    puts(*separator ? "" : "None");
    return 0;
}
