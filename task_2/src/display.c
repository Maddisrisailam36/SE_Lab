#include "display.h"
#include <stdio.h>

void display_students(Student students[], int count) {
    printf("%-10s %-20s %-5s %-5s %-5s %-5s %-5s %-5s %-10s %-5s %-5s\n",
           "ID", "Name", "M1", "M2", "M3", "M4", "M5", "Total", "Percentage", "Grade", "CGPA");
    for (int i = 0; i < count; i++) {
        printf("%-10s %-20s %-5d %-5d %-5d %-5d %-5d %-5d %-10.2f %-5s %-5.1f\n",
               students[i].id, students[i].name,
               students[i].marks[0], students[i].marks[1], students[i].marks[2],
               students[i].marks[3], students[i].marks[4],
               students[i].total, students[i].percentage, students[i].grade, students[i].cgpa);
    }
}

void display_statistics(float avg, float highest, float lowest, int grade_counts[]) {
    printf("\nClass Average Percentage: %.2f\n", avg);
    printf("Highest Percentage: %.2f\n", highest);
    printf("Lowest Percentage: %.2f\n", lowest);
    printf("Grade Distribution:\n");
    printf("O: %d\n", grade_counts[0]);
    printf("A+: %d\n", grade_counts[1]);
    printf("A: %d\n", grade_counts[2]);
    printf("B+: %d\n", grade_counts[3]);
    printf("B: %d\n", grade_counts[4]);
    printf("C: %d\n", grade_counts[5]);
    printf("D: %d\n", grade_counts[6]);
    printf("F: %d\n", grade_counts[7]);
}
