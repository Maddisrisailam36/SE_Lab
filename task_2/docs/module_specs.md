# Module Specifications

## 1. student.h (Header File)
- **Module Name**: student.h
- **Input**: None (defines constants and struct)
- **Pre-condition**: None
- **Logic**: Defines constants (MAX_STUDENTS, MAX_ID_LEN, MAX_NAME_LEN, NUM_SUBJECTS) and the Student struct containing id, name, marks array, total, percentage, grade, cgpa.
- **Output**: None (header definitions)

## 2. validation.h and validation.c
- **Module Name**: Validation Module
- **Input**: char *id, char *name, int marks
- **Pre-condition**: Strings are null-terminated, marks is an integer
- **Logic**: Checks if id contains only alphanumeric characters and is not empty; name contains only letters and spaces and is not empty; marks is between 0 and 100.
- **Output**: int (1 for valid, 0 for invalid)

## 3. computation.h and computation.c
- **Module Name**: Computation Module
- **Input**: float percentage, char *grade, Student *s
- **Pre-condition**: percentage is a float, grade is a string, s is a valid Student pointer
- **Logic**: get_grade: Maps percentage to grade string; get_cgpa: Maps grade to CGPA float; calculate_results: Computes total, percentage, grade, cgpa for a student.
- **Output**: char* (for get_grade), float (for get_cgpa), void (for calculate_results)

## 4. input.h and input.c
- **Module Name**: Input Module
- **Input**: const char *filename, Student students[], int max_students
- **Pre-condition**: filename is a valid path, students array is allocated, max_students > 0
- **Logic**: Opens file, reads lines, parses student data, validates, calculates results, stores in array.
- **Output**: int (number of students read)

## 5. display.h and display.c
- **Module Name**: Display Module
- **Input**: Student students[], int count, float avg, float highest, float lowest, int grade_counts[]
- **Pre-condition**: students array is populated, count > 0, statistics are computed
- **Logic**: Prints tabular report of students and statistics summary.
- **Output**: void (prints to stdout)

## 6. statistics.h and statistics.c
- **Module Name**: Statistics Module
- **Input**: Student students[], int count, float *avg, float *highest, float *lowest, int grade_counts[]
- **Pre-condition**: students array is populated, count > 0, pointers are valid
- **Logic**: Computes average percentage, highest and lowest percentages, grade distribution counts.
- **Output**: void (updates pointers and array)

## 7. main.c
- **Module Name**: Main Module
- **Input**: Command line arguments (none used)
- **Pre-condition**: students.txt exists in current directory
- **Logic**: Reads students, displays them, computes and displays statistics.
- **Output**: int (exit code)
