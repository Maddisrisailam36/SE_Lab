#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

// Define the Student structure
typedef struct {
    int sno;
    char reg_no[20];
    char name[50];
    int sub_totals[5]; // Sub1-Total to Sub5-Total
    char grades[5][3]; // Grade1 to Grade5 (e.g., "O", "A+", etc.)
    float cgpa;
} Student;

// Function prototypes
int read_students(const char *filename, Student students[], int max_students);
int validate_student(Student *student);
void compute_grades(Student *student);
void compute_cgpa(Student *student);
void display_report(Student students[], int count);
void compute_statistics(Student students[], int count);
void write_results(const char *filename, Student students[], int count);

#endif
