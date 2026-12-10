#include <stdio.h>
#include "hal/display_hal.h"

#include <string.h>


void display_init(void) {
    printf("Display wird initialisiert...\n");
}

void display_draw_header(char *title) {
    int strLength = strlen(title);
    for (int i = 0; i < strLength + 6; i++) {
        printf("_");
    }
    printf("\n");
    printf("|| %s ||\n", title);
    for (int i = 0; i < strLength + 6; i++) {
        printf("_");
    }
    printf("\n");
    printf("\n");
}

void display_print_line(char *text) {
    int strLength = strlen(text);
    for (int i = 0; i < strLength + 4; i++) {
        printf("-");
    }
    printf("\n");
    printf("| %s |", text);
    printf("\n");
    for (int i = 0; i < strLength + 4; i++) {
        printf("-");
    }
    printf("\n");
}

void display_draw_footer(void) {
    printf("___________________\n");
    printf("Display Version 1.0");
}
