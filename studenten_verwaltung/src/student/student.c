#include <stdlib.h>
#include <string.h>
#include "student/student.h"
#include "hal/display_hal.h"

/* Modul C: student - Implementierung */

Student *student_create(const char *name, int matrikelnummer) {
    /* TODO: Student mit malloc anlegen, Felder setzen */
    (void)name;
    (void)matrikelnummer;
    return NULL;
}

void student_print_callback(void *data) {
    /* TODO: Studentendaten formatieren (z.B. mit snprintf) und per display_print_line ausgeben.
     * Hier kein printf verwenden! */
    (void)data;
}

void student_free(void *data) {
    /* TODO: Speicher eines Studenten freigeben (als free_func fuer dlist_destroy) */
    (void)data;
}
