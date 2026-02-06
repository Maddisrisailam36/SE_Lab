#include "student.h"
#include "input.h"
#include "display.h"
#include "statistics.h"
#include <stdio.h>

int main() {
    Student students[MAX_STUDENTS];
    int count = read_students_from_file("students.txt", students, MAX_STUDENTS);

    if (count == 0) {
        printf("No valid students data found.\n");
        return 1;
    }

    display_students(students, count);

    float avg, highest, lowest;
    int grade_counts[8];
    compute_statistics(students, count, &avg, &highest, &lowest, grade_counts);

    display_statistics(avg, highest, lowest, grade_counts);

    return 0;
}
