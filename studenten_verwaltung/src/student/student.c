#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "student/student.h"
#include "hal/display_hal.h"


Student *student_create(const char *name, int matrikelnummer) {
    Student *s = malloc(sizeof(*s));
    if (s == NULL) {
        return NULL;
    }

    if (name != NULL) {
        strncpy(s->name, name, sizeof(s->name) - 1);
        s->name[sizeof(s->name) - 1] = '\0'; // guarantee NUL-termination
    } else {
        s->name[0] = '\0';
    }

    s->matrikelnummer = matrikelnummer;
    return s;
}

void student_print_callback(void *data) {
    if (data == NULL) {
        return;
    }
    Student *s = data;
    char text[128];
    snprintf(text, sizeof(text), "Name: %s, Matrikelnummer: %d", s->name, s->matrikelnummer);
    display_print_line(text);
}

void student_free(void *data) {
    free(data);
}
