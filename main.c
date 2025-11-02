#include <stdio.h>

int main() {
    int n, i = 1;
    int eligibleCount = 0, notEligibleCount = 0;
    float p, percentage, totalAttendance = 0;

    printf("Enter total number of students: ");
    scanf("%d", &n);

    while (i <= n) {
        printf("Enter attendance for student %d (out of 30): ", i);
        scanf("%f", &p);

        percentage = (p / 30.0) * 100;
        totalAttendance += percentage;

        if (percentage >= 75) {
            printf("Student %d: %.2f%% - Eligible\n", i, percentage);
            eligibleCount++;
        } else {
            printf("Student %d: %.2f%% - Not Eligible\n", i, percentage);
            notEligibleCount++;
        }

        i++;
    }

    printf("\nClass Summary:\n");
    printf("Total Students: %d\n", n);
    printf("Eligible Students: %d\n", eligibleCount);
    printf("Not Eligible: %d\n", notEligibleCount);
    printf("Average Attendance: %.2f%%\n", totalAttendance / n);

    return 0;
}