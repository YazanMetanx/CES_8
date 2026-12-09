#include <stdio.h>
#include "hal/display_hal.h"

/* Modul B: HAL - Implementierung (einziges Modul mit printf) */

void display_init(void) {
    /* TODO: Initialisierungsmeldung ausgeben */
}

void display_draw_header(char *title) {
    /* TODO: Kopfzeile zeichnen */
    (void)title;
}

void display_print_line(char *text) {
    /* TODO: Textzeile formatiert ausgeben, z.B. "| Text" */
    (void)text;
}

void display_draw_footer(void) {
    /* TODO: Fusszeile zeichnen */
}
