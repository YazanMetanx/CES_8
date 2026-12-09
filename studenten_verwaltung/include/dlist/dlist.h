#ifndef DLIST_H
#define DLIST_H

/* Modul A: dlist - generische, doppelt verkettete Liste */

/* Callback, der von dlist_traverse fuer jedes Element aufgerufen wird */
typedef void (*callback_func)(void *data);

/* Funktion zum Freigeben der Nutzdaten eines Elements */
typedef void (*free_func)(void *data);

typedef struct Node {
    void *data;
    struct Node *next;
    struct Node *prev;
} Node;

typedef struct List {
    Node *head;
    Node *tail;
    int count;
} List;

/* TODO: Dokumentation/Kommentare ergaenzen */
List *dlist_create(void);
void dlist_append(List *list, void *data);
void dlist_traverse(List *list, callback_func callback);
void dlist_destroy(List *list, free_func free_data);

#endif /* DLIST_H */
