#ifndef DISPLAY_HAL_H
#define DISPLAY_HAL_H

/* Modul B: Hardware Abstraction Layer - simuliert ein Display im Terminal.
 * Nur dieses Modul darf printf verwenden. */

void display_init(void);
void display_draw_header(char *title);
void display_print_line(char *text);
void display_draw_footer(void);

#endif /* DISPLAY_HAL_H */
