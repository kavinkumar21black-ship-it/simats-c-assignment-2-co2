#include <stdio.h>

int main(void) {
    int n, mark, count = 0, sum = 0, choice;

    printf("Enter class size N (1-60): ");
    if (scanf("%d", &n) != 1) return 1;
    while (n < 1 || n > 60) {
        printf("Invalid N (%d)! Re-enter (1-60): ", n);
        scanf("%d", &n);
    }

    printf("Enter marks (-1 to stop): ");
    scanf("%d", &mark);
    while (mark != -1) {
        if (mark >= 0 && mark <= 100) {
            sum += mark;
            count++;
        }
        scanf("%d", &mark);
    }

    do {
        printf("\n1. Show Sentinel Average  2. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            printf("Valid Entries: %d | Average: %.2f\n",
                   count, count ? (float)sum / count : 0.0f);
        }
    } while (choice != 2);

    return 0;
}
