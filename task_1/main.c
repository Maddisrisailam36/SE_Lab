#include "student.h"

#define MAX_STUDENTS 100

int main() {
    Student students[MAX_STUDENTS];
    int count = read_students("students.txt", students, MAX_STUDENTS);

    for (int i = 0; i < count; i++) {
        compute_grades(&students[i]);
        compute_cgpa(&students[i]);
    }

    display_report(students, count);
    compute_statistics(students, count);
    write_results("results.csv", students, count);

    return 0;
}
