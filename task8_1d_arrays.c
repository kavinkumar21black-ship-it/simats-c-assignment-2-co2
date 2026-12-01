#include <stdio.h>
#define MAX 60

int main(void) {
    int id[MAX] = {101, 102}, marks[MAX] = {72, 88};
    float att[MAX] = {84.5f, 91.0f};
    int n = 4, i, idx, newMark;

    printf("Enter 2 more records (ID Att Marks) for indices 2 and 3:\n");
    for (i = 2; i < n; i++) {
        scanf("%d %f %d", &id[i], &att[i], &marks[i]);
    }

    printf("\nIndex\tID\tAtt(%%)\tMarks\n");
    for (i = 0; i < n; i++) {
        printf("[%d]\t%d\t%.1f\t%d\n", i, id[i], att[i], marks[i]);
    }

    printf("\nEnter index to update (0 to %d): ", n - 1);
    scanf("%d", &idx);
    if (idx >= 0 && idx < n) {
        printf("Enter new mark for ID %d: ", id[idx]);
        scanf("%d", &newMark);
        marks[idx] = newMark;
        printf("Updated [%d] -> ID: %d | New Marks: %d\n", idx, id[idx], marks[idx]);
    } else {
        printf("[BOUNDS ERROR] Index %d is outside valid range (0 to %d)!\n", idx, n - 1);
    }
    return 0;
}
