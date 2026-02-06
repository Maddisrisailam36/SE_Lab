#include "validation.h"

int is_valid_id(char *id) {
    if (strlen(id) == 0) return 0;
    for (int i = 0; id[i]; i++) {
        if (!isalnum(id[i])) return 0;
    }
    return 1;
}

int is_valid_name(char *name) {
    if (strlen(name) == 0) return 0;
    for (int i = 0; name[i]; i++) {
        if (!isalpha(name[i]) && name[i] != ' ') return 0;
    }
    return 1;
}

int is_valid_marks(int marks) {
    return marks >= 0 && marks <= 100;
}
