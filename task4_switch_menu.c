#include <stdio.h>

int main(void) {
    int id[3] = {101, 102, 103}, marks[3] = {91, 64, 45};
    float att[3] = {88.0f, 72.5f, 79.0f};
    int n = 3, choice, searchId, found, i;

    do {
        printf("\n=== STUDENT MENU ===\n");
        printf("1. Display Records  2. Check Eligibility  3. Class Stats  4. Search ID  5. Exit\n");
        printf("Enter choice (1-5): ");
        if (scanf("%d", &choice) != 1) return 1;

        switch (choice) {
            case 1:
                for (i = 0; i < n; i++) {
                    printf("ID: %d | Att: %.1f%% | Marks: %d\n", id[i], att[i], marks[i]);
                }
                break;
            case 2:
                printf("Enter Student ID: ");
                scanf("%d", &searchId);
                found = 0;
                for (i = 0; i < n; i++) {
                    if (id[i] == searchId) {
                        found = 1;
                        printf("ID %d Eligibility: %s\n", searchId,
                               (att[i] >= 75.0f && marks[i] >= 50) ? "ELIGIBLE" : "NOT ELIGIBLE");
                        break;
                    }
                }
                if (!found) printf("Student ID %d not found.\n", searchId);
                break;
            case 3: {
                int sum = 0, max = marks[0], min = marks[0];
                for (i = 0; i < n; i++) {
                    sum += marks[i];
                    if (marks[i] > max) max = marks[i];
                    if (marks[i] < min) min = marks[i];
                }
                printf("Average: %.2f | Highest: %d | Lowest: %d\n", (float)sum / n, max, min);
                break;
            }
            case 4:
                printf("Enter ID to search: ");
                scanf("%d", &searchId);
                found = 0;
                for (i = 0; i < n; i++) {
                    if (id[i] == searchId) {
                        printf("Found at Index %d -> Marks: %d\n", i, marks[i]);
                        found = 1;
                        break;
                    }
                }
                if (!found) printf("ID %d not found.\n", searchId);
                break;
            case 5:
                printf("Exiting Menu System.\n");
                break;
            default:
                printf("Invalid Choice (%d)! Enter 1 to 5.\n", choice);
                break;
        }
    } while (choice != 5);

    return 0;
}
