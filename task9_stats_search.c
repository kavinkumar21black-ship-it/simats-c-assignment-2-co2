#include <stdio.h>

int main(void) {
    int n = 5, i, searchId, pos = -1;
    int id[5] = {101, 102, 103, 104, 105}, marks[5] = {85, 62, 93, 71, 48};
    float att[5] = {88.0f, 72.0f, 95.0f, 76.5f, 68.0f}, avg;
    int sum = 0, max = marks[0], min = marks[0], attCount = 0, above = 0, below = 0;

    for (i = 0; i < n; i++) {
        sum += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
        if (att[i] >= 75.0f) attCount++;
    }
    avg = (float)sum / n;

    for (i = 0; i < n; i++) {
        if (marks[i] > avg) above++;
        else if (marks[i] < avg) below++;
    }

    printf("Total: %d | Average: %.2f | Max: %d | Min: %d\n", sum, avg, max, min);
    printf("Above Avg: %d | Below Avg: %d | Att >= 75%%: %d\n", above, below, attCount);

    printf("Enter ID to search: ");
    scanf("%d", &searchId);
    for (i = 0; i < n; i++) {
        if (id[i] == searchId) {
            pos = i;
            break;
        }
    }
    if (pos != -1) {
        printf("FOUND ID %d at Index %d (Pos %d) -> Marks: %d\n", searchId, pos, pos + 1, marks[pos]);
    } else {
        printf("NOT FOUND: ID %d does not exist.\n", searchId);
    }
    return 0;
}
