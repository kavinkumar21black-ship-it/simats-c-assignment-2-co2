#include <stdio.h>

int main(void) {
    int id, marks;
    float att;

    printf("Enter Student ID, Attendance (%%), and Marks: ");
    if (scanf("%d %f %d", &id, &att, &marks) != 3) return 1;

    printf("\n[1. Nested-if Evaluation for ID %d]\n", id);
    if (att >= 75.0f) {
        if (marks >= 50) {
            printf("Status: ELIGIBLE for Exam (Attendance & Marks Met).\n");
        } else {
            printf("Status: NOT ELIGIBLE (Reason: Low Internal Marks < 50).\n");
        }
    } else {
        if (marks >= 50) {
            printf("Status: NOT ELIGIBLE (Reason: Attendance Shortage < 75%%).\n");
        } else {
            printf("Status: NOT ELIGIBLE (Reason: Both Attendance Shortage & Low Marks).\n");
        }
    }

    printf("[2. Equivalent Logical else-if Verification]\n");
    if (att >= 75.0f && marks >= 50) {
        printf("Verified: ELIGIBLE\n");
    } else if (att >= 75.0f && marks < 50) {
        printf("Verified: NOT ELIGIBLE - Low Marks Only\n");
    } else if (att < 75.0f && marks >= 50) {
        printf("Verified: NOT ELIGIBLE - Attendance Shortage Only\n");
    } else {
        printf("Verified: NOT ELIGIBLE - Both Attendance & Marks Shortage\n");
    }
    return 0;
}
