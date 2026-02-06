#include "statistics.h"
#include <string.h>

void compute_statistics(Student students[], int count, float *avg, float *highest, float *lowest, int grade_counts[]) {
    float total_percentage = 0;
    *highest = 0;
    *lowest = 100;
    memset(grade_counts, 0, 8 * sizeof(int));

    for (int i = 0; i < count; i++) {
        total_percentage += students[i].percentage;
        if (students[i].percentage > *highest) *highest = students[i].percentage;
        if (students[i].percentage < *lowest) *lowest = students[i].percentage;

        if (strcmp(students[i].grade, "O") == 0) grade_counts[0]++;
        else if (strcmp(students[i].grade, "A+") == 0) grade_counts[1]++;
        else if (strcmp(students[i].grade, "A") == 0) grade_counts[2]++;
        else if (strcmp(students[i].grade, "B+") == 0) grade_counts[3]++;
        else if (strcmp(students[i].grade, "B") == 0) grade_counts[4]++;
        else if (strcmp(students[i].grade, "C") == 0) grade_counts[5]++;
        else if (strcmp(students[i].grade, "D") == 0) grade_counts[6]++;
        else grade_counts[7]++;
    }

    *avg = total_percentage / count;
}
