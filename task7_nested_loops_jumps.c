#include <stdio.h>

int main(void) {
    int id[5] = {101, 102, 103, 104, 105};
    float att[5] = {85.0f, 90.0f, 78.0f, 10.0f, 88.0f};
    int marks[5] = {80, 120, 65, 70, 92};
    int i, j, r, c, totalInner = 0, targetId = 103;

    printf("--- 1. Student Summary with continue & Nested Rating Bar ---\n");
    for (i = 0; i < 5; i++) {
        if (att[i] < 0.0f || att[i] > 100.0f || marks[i] < 0 || marks[i] > 100) {
            printf("[SKIPPED] Index %d (ID %d) Invalid Data!\n", i, id[i]);
            continue;
        }
        printf("ID %d (Marks %d): ", id[i], marks[i]);
        for (j = 0; j < marks[i] / 20; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n--- 2. Nested Pattern (R = 4) ---\n");
    for (r = 1; r <= 4; r++) {
        for (c = 1; c <= r; c++) {
            printf("%d ", c);
            totalInner++;
        }
        printf("\n");
    }
    printf("Total Inner Iterations = %d\n", totalInner);

    printf("\n--- 3. Search with break (Target ID %d) ---\n", targetId);
    for (i = 0; i < 5; i++) {
        if (id[i] == targetId) {
            printf("Found ID %d at Index %d! Breaking loop.\n", targetId, i);
            break;
        }
    }
    return 0;
}
