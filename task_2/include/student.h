#ifndef STUDENT_H
#define STUDENT_H

#define MAX_STUDENTS 100
#define MAX_ID_LEN 20
#define MAX_NAME_LEN 50
#define NUM_SUBJECTS 5

typedef struct {
    char id[MAX_ID_LEN];
    char name[MAX_NAME_LEN];
    int marks[NUM_SUBJECTS];
    int total;
    float percentage;
    char grade[3];
    float cgpa;
} Student;

#endif // STUDENT_H
