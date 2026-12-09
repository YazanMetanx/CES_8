#include <stdlib.h>
#include <string.h>
#include "student/student.h"
#include "hal/display_hal.h"


Student *student_create(const char *name, int matrikelnummer) {
    (void)name;
    (void)matrikelnummer;
    return NULL;
}

void student_print_callback(void *data) {
    (void)data;
}

void student_free(void *data) {
    (void)data;
}
