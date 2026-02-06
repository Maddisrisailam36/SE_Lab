#include "computation.h"

char* get_grade(float percentage) {
    if (percentage >= 90) return "O";
    else if (percentage >= 85) return "A+";
    else if (percentage >= 75) return "A";
    else if (percentage >= 65) return "B+";
    else if (percentage >= 60) return "B";
    else if (percentage >= 55) return "C";
    else if (percentage >= 50) return "D";
    else return "F";
}

float get_cgpa(char *grade) {
    if (strcmp(grade, "O") == 0) return 10.0;
    else if (strcmp(grade, "A+") == 0) return 9.0;
    else if (strcmp(grade, "A") == 0) return 8.0;
    else if (strcmp(grade, "B+") == 0) return 7.0;
    else if (strcmp(grade, "B") == 0) return 6.0;
    else if (strcmp(grade, "C") == 0) return 5.0;
    else if (strcmp(grade, "D") == 0) return 4.0;
    else return 0.0;
}

void calculate_results(Student *s) {
    s->total = 0;
    for (int i = 0; i < NUM_SUBJECTS; i++) {
        s->total += s->marks[i];
    }
    s->percentage = (float)s->total / NUM_SUBJECTS;
    strcpy(s->grade, get_grade(s->percentage));
    s->cgpa = get_cgpa(s->grade);
}
