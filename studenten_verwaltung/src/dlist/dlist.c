#include <stdlib.h>
#include "dlist/dlist.h"


List *dlist_create(void) {
    return NULL;
}

void dlist_append(List *list, void *data) {
    (void)list;
    (void)data;
}

void dlist_traverse(List *list, callback_func callback) {
    (void)list;
    (void)callback;
}

void dlist_destroy(List *list, free_func free_data) {
    (void)list;
    (void)free_data;
}
