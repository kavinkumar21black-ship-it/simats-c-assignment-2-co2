#include <stdio.h>
#define MAX 60

int main(void) {
    int n, id, marks;
    float att;

    printf("Enter number of students (1-%d): ", MAX);
    if (scanf("%d", &n) != 1) return 1;
    if (n < 1 || n > MAX) {
        printf("Validation Error: Class size %d is out of range (1-%d).\n", n, MAX);
        return 1;
    }

    printf("Enter Student 1 (ID Attendance%% Marks): ");
    if (scanf("%d %f %d", &id, &att, &marks) != 3) return 1;

    if (id <= 0 || att < 0.0f || att > 100.0f || marks < 0 || marks > 100) {
        printf("Validation Error: Record values violate domain constraints!\n");
    } else {
        printf("Validated Record -> ID: %d | Att: %.1f%% | Marks: %d/100\n", id, att, marks);
    }
    return 0;
}
