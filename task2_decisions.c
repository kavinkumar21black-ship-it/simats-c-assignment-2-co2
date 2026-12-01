#include <stdio.h>

int main(void) {
    int id, marks;
    float att;

    printf("Enter Student ID, Attendance (%%), and Marks (0-100): ");
    if (scanf("%d %f %d", &id, &att, &marks) != 3) return 1;

    printf("\n--- Decision Analysis for Student ID: %d ---\n", id);
    if (att >= 75.0f && att < 80.0f) {
        printf("[WARNING] Borderline Attendance (%.1f%%). Maintain above 75%%!\n", att);
    }

    if (att >= 75.0f) {
        printf("Attendance Status : ELIGIBLE (%.1f%%)\n", att);
    } else {
        printf("Attendance Status : NOT ELIGIBLE - Detained (%.1f%%)\n", att);
    }

    printf("Performance Category: ");
    if (marks >= 85) {
        printf("Distinction (%d Marks)\n", marks);
    } else if (marks >= 65) {
        printf("First Class (%d Marks)\n", marks);
    } else if (marks >= 50) {
        printf("Pass (%d Marks)\n", marks);
    } else {
        printf("Fail (%d Marks)\n", marks);
    }
    return 0;
}
