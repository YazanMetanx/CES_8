#include <stdlib.h>
#include "dlist/dlist.h"

/* Modul A: dlist - Implementierung */

List *dlist_create(void) {
    /* TODO: Liste mit malloc anlegen und initialisieren */
    return NULL;
}

void dlist_append(List *list, void *data) {
    /* TODO: neuen Node hinten anfuegen */
    (void)list;
    (void)data;
}

void dlist_traverse(List *list, callback_func callback) {
    /* TODO: Liste durchlaufen und fuer jedes Element callback aufrufen */
    (void)list;
    (void)callback;
}

void dlist_destroy(List *list, free_func free_data) {
    /* TODO: alle Nodes (und mit free_data die Nutzdaten) freigeben, dann die Liste */
    (void)list;
    (void)free_data;
}
