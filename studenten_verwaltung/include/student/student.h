#ifndef STUDENT_H
#define STUDENT_H

/* Modul C: student - Datenmodell und Ausgabe-Logik */

typedef struct Student {
    /* TODO: Felder festlegen (Name, Matrikelnummer) */
    char name[50];
    int matrikelnummer;
} Student;

Student *student_create(const char *name, int matrikelnummer);
void student_print_callback(void *data);
void student_free(void *data);

#endif /* STUDENT_H */
