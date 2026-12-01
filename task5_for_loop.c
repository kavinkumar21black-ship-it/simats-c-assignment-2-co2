#include <stdio.h>
#define MAX 60

int main(void) {
    int n, i, id[MAX], marks[MAX];
    float att[MAX], avg;
    int sum = 0, max, min, elig = 0, inelig = 0;

    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX) return 1;

    for (i = 0; i < n; i++) {
        scanf("%d %f %d", &id[i], &att[i], &marks[i]);
    }

    max = marks[0];
    min = marks[0];
    printf("\nID\tAtt(%%)\tMarks\tStatus\n");
    for (i = 0; i < n; i++) {
        sum += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
        if (att[i] >= 75.0f && marks[i] >= 50) {
            elig++;
            printf("%d\t%.1f\t%d\tEligible\n", id[i], att[i], marks[i]);
        } else {
            inelig++;
            printf("%d\t%.1f\t%d\tNot Eligible\n", id[i], att[i], marks[i]);
        }
    }

    avg = (float)sum / n;
    printf("\nTotal: %d | Average: %.2f | Highest: %d | Lowest: %d\n", sum, avg, max, min);
    printf("Eligible: %d | Ineligible: %d\n", elig, inelig);
    return 0;
}
