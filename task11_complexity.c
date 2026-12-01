#include <stdio.h>
#define MAX 60

int searchComparisons(int arr[], int n, int key) {
    int comp = 0, i;
    for (i = 0; i < n; i++) {
        comp++;
        if (arr[i] == key) return comp;
    }
    return comp;
}

int main(void) {
    int id[MAX], marks[MAX], n = 10, i;
    float att[MAX];

    for (i = 0; i < n; i++) {
        id[i] = 101 + i;
        marks[i] = 50 + i * 4;
        att[i] = 75.0f + i;
    }

    printf("Search Comparisons (N=10) -> First(101): %d | Mid(105): %d | Last(110): %d | Absent(999): %d\n",
           searchComparisons(id, n, 101),
           searchComparisons(id, n, 105),
           searchComparisons(id, n, 110),
           searchComparisons(id, n, 999));

    printf("Memory via sizeof (MAX=60) -> id: %zu B | att: %zu B | marks: %zu B | Total: %zu Bytes\n",
           sizeof(id), sizeof(att), sizeof(marks), sizeof(id) + sizeof(att) + sizeof(marks));
    return 0;
}
