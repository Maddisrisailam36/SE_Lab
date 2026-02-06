#include "student.h"

// Function to read students from CSV file
int read_students(const char *filename, Student students[], int max_students) {
    FILE *file = fopen(filename, "r");
    if (!file) {
        printf("Error opening file %s\n", filename);
        return 0;
    }

    char line[1024];
    int count = 0;

    // Skip header
    fgets(line, sizeof(line), file);

    while (fgets(line, sizeof(line), file) && count < max_students) {
        char *token = strtok(line, ",");
        if (!token) continue;

        students[count].sno = atoi(token);

        token = strtok(NULL, ",");
        if (!token) continue;
        strcpy(students[count].name, token);

        token = strtok(NULL, ",");
        if (!token) continue;
        strcpy(students[count].reg_no, token);

        for (int i = 0; i < 5; i++) {
            token = strtok(NULL, ","); // Sub-Int
            token = strtok(NULL, ","); // Sub-Ext
            token = strtok(NULL, ","); // Sub-Total
            if (!token) continue;
            students[count].sub_totals[i] = atoi(token);
        }

        if (validate_student(&students[count])) {
            count++;
        }
    }

    fclose(file);
    return count;
}

// Function to validate a student
int validate_student(Student *student) {
    // Check if reg_no is unique (simplified, assuming no duplicates in input)
    if (strlen(student->reg_no) == 0) return 0;

    // Check marks are between 0 and 100
    for (int i = 0; i < 5; i++) {
        if (student->sub_totals[i] < 0 || student->sub_totals[i] > 100) return 0;
    }

    return 1;
}

// Function to compute grades
void compute_grades(Student *student) {
    for (int i = 0; i < 5; i++) {
        int total = student->sub_totals[i];
        if (total >= 90) strcpy(student->grades[i], "O");
        else if (total >= 85) strcpy(student->grades[i], "A+");
        else if (total >= 75) strcpy(student->grades[i], "A");
        else if (total >= 65) strcpy(student->grades[i], "B+");
        else if (total >= 60) strcpy(student->grades[i], "B");
        else if (total >= 55) strcpy(student->grades[i], "C");
        else if (total >= 50) strcpy(student->grades[i], "D");
        else strcpy(student->grades[i], "F");
    }
}

// Function to compute CGPA
void compute_cgpa(Student *student) {
    int sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += student->sub_totals[i];
    }
    student->cgpa = (float)sum / 50.0; // Average / 10, but since average is sum/5, then /10 is sum/50
}

// Function to display report
void display_report(Student students[], int count) {
    printf("Student Result Processing System\n");
    printf("=================================\n");
    printf("S.No  REG. NO.             NAME                           Sub1-Total Grade1 Sub2-Total Grade2 Sub3-Total Grade3 Sub4-Total Grade4 Sub5-Total Grade5 CGPA\n");

    for (int i = 0; i < count; i++) {
        printf("%-5d %-20s %-30s ", students[i].sno, students[i].reg_no, students[i].name);
        for (int j = 0; j < 5; j++) {
            printf("%-10d %-6s ", students[i].sub_totals[j], students[i].grades[j]);
        }
        printf("%.2f\n", students[i].cgpa);
    }
}

// Function to compute statistics
void compute_statistics(Student students[], int count) {
    if (count == 0) return;

    float sum_cgpa = 0;
    float highest = students[0].cgpa;
    float lowest = students[0].cgpa;
    int grade_count[8] = {0}; // O, A+, A, B+, B, C, D, F

    for (int i = 0; i < count; i++) {
        sum_cgpa += students[i].cgpa;
        if (students[i].cgpa > highest) highest = students[i].cgpa;
        if (students[i].cgpa < lowest) lowest = students[i].cgpa;

        for (int j = 0; j < 5; j++) {
            if (strcmp(students[i].grades[j], "O") == 0) grade_count[0]++;
            else if (strcmp(students[i].grades[j], "A+") == 0) grade_count[1]++;
            else if (strcmp(students[i].grades[j], "A") == 0) grade_count[2]++;
            else if (strcmp(students[i].grades[j], "B+") == 0) grade_count[3]++;
            else if (strcmp(students[i].grades[j], "B") == 0) grade_count[4]++;
            else if (strcmp(students[i].grades[j], "C") == 0) grade_count[5]++;
            else if (strcmp(students[i].grades[j], "D") == 0) grade_count[6]++;
            else if (strcmp(students[i].grades[j], "F") == 0) grade_count[7]++;
        }
    }

    printf("\nClass Average CGPA: %.2f\n", sum_cgpa / count);
    printf("Highest CGPA: %.2f\n", highest);
    printf("Lowest CGPA: %.2f\n", lowest);
    printf("Grade Distribution:\n");
    printf("O: %d\n", grade_count[0]);
    printf("A+: %d\n", grade_count[1]);
    printf("A: %d\n", grade_count[2]);
    printf("B+: %d\n", grade_count[3]);
    printf("B: %d\n", grade_count[4]);
    printf("C: %d\n", grade_count[5]);
    printf("D: %d\n", grade_count[6]);
    printf("F: %d\n", grade_count[7]);
}

// Function to write results to CSV
void write_results(const char *filename, Student students[], int count) {
    FILE *file = fopen(filename, "w");
    if (!file) {
        printf("Error opening file %s for writing\n", filename);
        return;
    }

    fprintf(file, "S.No,REG. NO.,NAME,Sub1-Total,Grade1,Sub2-Total,Grade2,Sub3-Total,Grade3,Sub4-Total,Grade4,Sub5-Total,Grade5,CGPA\n");

    for (int i = 0; i < count; i++) {
        fprintf(file, "%d,%s,%s,", students[i].sno, students[i].reg_no, students[i].name);
        for (int j = 0; j < 5; j++) {
            fprintf(file, "%d,%s,", students[i].sub_totals[j], students[i].grades[j]);
        }
        fprintf(file, "%.2f\n", students[i].cgpa);
    }

    fclose(file);
    printf("Results written to %s\n", filename);
}
