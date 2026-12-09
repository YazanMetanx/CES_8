#ifndef STUDENT_H
#define STUDENT_H

typedef struct Student {
    char name[50];
    int matrikelnummer;
} Student;

Student *student_create(const char *name, int matrikelnummer);
void student_print_callback(void *data);
void student_free(void *data);

#endif /* STUDENT_H */
