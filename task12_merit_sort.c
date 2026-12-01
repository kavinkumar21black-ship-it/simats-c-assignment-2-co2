#include <stdio.h>
#define MAX 60

const char* getAttWarning(float a) {
    if (a < 75.0f) return "CRITICAL: Shortage (<75%)";
    else if (a < 80.0f) return "WARNING: Improve (75-79.9%)";
    else return "SAFE: Good (>=80%)";
}

void sortMerit(int id[], float att[], int marks[], int n) {
    int i, j, tId, tMark;
    float tAtt;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (marks[j] < marks[j + 1] ||
                (marks[j] == marks[j + 1] && id[j] > id[j + 1])) {
                tMark = marks[j];
                marks[j] = marks[j + 1];
                marks[j + 1] = tMark;

                tId = id[j];
                id[j] = id[j + 1];
                id[j + 1] = tId;

                tAtt = att[j];
                att[j] = att[j + 1];
                att[j + 1] = tAtt;
            }
        }
    }
}

int main(void) {
    int n = 6, i;
    int id[MAX] = {105, 101, 104, 102, 106, 103};
    float att[MAX] = {76.5f, 92.0f, 68.0f, 84.0f, 75.0f, 79.9f};
    int marks[MAX] = {88, 95, 42, 88, 100, 50};

    sortMerit(id, att, marks, n);

    printf("Rank  ID    Marks  Att(%%)  Eligibility   Attendance Advisory\n");
    for (i = 0; i < n; i++) {
        const char *el = (att[i] >= 75.0f && marks[i] >= 50) ? "ELIGIBLE" : "NOT ELIGIBLE";
        printf("#%-3d  %-4d  %-5d  %-6.1f  %-12s  %s\n",
               i + 1, id[i], marks[i], att[i], el, getAttWarning(att[i]));
    }
    return 0;
}
