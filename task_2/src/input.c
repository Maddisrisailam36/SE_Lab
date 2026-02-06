#include "input.h"
#include "validation.h"
#include "computation.h"
#include <stdio.h>

int read_students_from_file(const char *filename, Student students[], int max_students) {
    FILE *file = fopen(filename, "r");
    if (!file) {
        printf("Error opening file.\n");
        return 0;
    }

    int count = 0;
    char line[256];

    while (fgets(line, sizeof(line), file) && count < max_students) {
        Student s;
        int m1, m2, m3, m4, m5;
        if (sscanf(line, "%s %s %d %d %d %d %d", s.id, s.name, &m1, &m2, &m3, &m4, &m5) == 7) {
            if (!is_valid_id(s.id) || !is_valid_name(s.name) ||
                !is_valid_marks(m1) || !is_valid_marks(m2) || !is_valid_marks(m3) ||
                !is_valid_marks(m4) || !is_valid_marks(m5)) {
                printf("Invalid data for student %s, skipping.\n", s.id);
                continue;
            }
            s.marks[0] = m1; s.marks[1] = m2; s.marks[2] = m3; s.marks[3] = m4; s.marks[4] = m5;
            calculate_results(&s);
            students[count++] = s;
        }
    }
    fclose(file);
    return count;
}
