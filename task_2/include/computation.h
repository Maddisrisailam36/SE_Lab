#ifndef COMPUTATION_H
#define COMPUTATION_H

#include "student.h"
#include <string.h>

char* get_grade(float percentage);
float get_cgpa(char *grade);
void calculate_results(Student *s);

#endif // COMPUTATION_H
