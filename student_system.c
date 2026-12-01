#include <stdio.h>
#define MAX 60

const char* getGrade(int m) {
    if (m >= 85) return "Distinction";
    else if (m >= 65) return "First Class";
    else if (m >= 50) return "Pass";
    else return "Fail";
}

int main(void) {
    int id[MAX], marks[MAX];
    float att[MAX];
    int n, i, choice, searchId, found;

    printf("=== INTEGRATED STUDENT ATTENDANCE & PERFORMANCE SYSTEM ===\n");
    printf("Enter number of students (1-%d): ", MAX);
    if (scanf("%d", &n) != 1) return 1;
    while (n < 1 || n > MAX) {
        printf("[ERROR] Invalid N (%d)! Enter 1-%d: ", n, MAX);
        scanf("%d", &n);
    }

    for (i = 0; i < n; i++) {
        printf("Record %d (ID Att%% Marks): ", i + 1);
        scanf("%d %f %d", &id[i], &att[i], &marks[i]);
        while (id[i] <= 0 || att[i] < 0.0f || att[i] > 100.0f || marks[i] < 0 || marks[i] > 100) {
            printf("[INVALID] Re-enter Record %d (ID>0, Att 0-100, Marks 0-100): ", i + 1);
            scanf("%d %f %d", &id[i], &att[i], &marks[i]);
        }
    }

    do {
        printf("\n1. Display All  2. Check Eligibility  3. Class Stats  4. Search ID  5. Exit\nChoice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("\nIdx  ID    Att(%%)  Marks  Eligibility   Grade        Warning\n");
                for (i = 0; i < n; i++) {
                    const char *el = (att[i] >= 75.0f && marks[i] >= 50) ? "ELIGIBLE" : "NOT ELIGIBLE";
                    const char *wn = (att[i] >= 75.0f && att[i] < 80.0f) ? "Borderline" : "None";
                    printf("[%d]  %-4d  %-6.1f  %-5d  %-12s  %-11s  %s\n",
                           i, id[i], att[i], marks[i], el, getGrade(marks[i]), wn);
                }
                break;
            case 2:
                printf("Enter ID: ");
                scanf("%d", &searchId);
                found = 0;
                for (i = 0; i < n; i++) {
                    if (id[i] == searchId) {
                        found = 1;
                        if (att[i] >= 75.0f && marks[i] >= 50) {
                            printf("ID %d: ELIGIBLE\n", searchId);
                        } else if (att[i] < 75.0f && marks[i] < 50) {
                            printf("ID %d: NOT ELIGIBLE (Both Attendance Shortage & Low Marks)\n", searchId);
                        } else if (att[i] < 75.0f) {
                            printf("ID %d: NOT ELIGIBLE (Att Shortage %.1f%%)\n", searchId, att[i]);
                        } else {
                            printf("ID %d: NOT ELIGIBLE (Low Marks %d < 50)\n", searchId, marks[i]);
                        }
                        break;
                    }
                }
                if (!found) printf("ID %d not found.\n", searchId);
                break;
            case 3: {
                int sum = 0, max = marks[0], min = marks[0], elig = 0, inelig = 0, above = 0, below = 0;
                for (i = 0; i < n; i++) {
                    sum += marks[i];
                    if (marks[i] > max) max = marks[i];
                    if (marks[i] < min) min = marks[i];
                    if (att[i] >= 75.0f && marks[i] >= 50) elig++;
                    else inelig++;
                }
                float avg = (float)sum / n;
                for (i = 0; i < n; i++) {
                    if (marks[i] > avg) above++;
                    else if (marks[i] < avg) below++;
                }
                printf("Total: %d | Avg: %.2f | Max: %d | Min: %d | Eligible: %d | Ineligible: %d | Above Avg: %d | Below Avg: %d\n",
                       sum, avg, max, min, elig, inelig, above, below);
                break;
            }
            case 4:
                printf("Enter ID to search: ");
                scanf("%d", &searchId);
                found = 0;
                for (i = 0; i < n; i++) {
                    if (id[i] == searchId) {
                        printf("Found ID %d at Index %d -> Marks: %d\n", searchId, i, marks[i]);
                        found = 1;
                        break;
                    }
                }
                if (!found) printf("ID %d not found.\n", searchId);
                break;
            case 5:
                printf("System Terminated Successfully.\n");
                break;
            default:
                printf("[ERROR] Invalid choice (%d)!\n", choice);
                break;
        }
    } while (choice != 5);

    return 0;
}
