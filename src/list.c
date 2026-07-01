#include "list.h"

#include <stdlib.h>

struct node* init(struct door door) {
    struct node* tmp = (struct node*)malloc(sizeof(struct node));
    if (tmp != NULL) {
        tmp->door_data = door;
        tmp->next = NULL;
    }
    return tmp;
}

struct node* add_door(struct node* elem, struct door door) {
    if (elem == NULL) {
        return NULL;
    }
    struct node* tmp = (struct node*)malloc(sizeof(struct node));
    if (tmp != NULL) {
        tmp->door_data = door;
        tmp->next = elem->next;
        elem->next = tmp;
    }
    return tmp;
}

struct node* find_door(int door_id, struct node* root) {
    struct node* curr = root;
    while (curr != NULL) {
        if (curr->door_data.id == door_id) {
            return curr;
        }
        curr = curr->next;
    }
    return NULL;
}

struct node* remove_door(struct node* elem, struct node* root) {
    if (elem == NULL || root == NULL) {
        return root;
    }

    if (root == elem) {
        struct node* new_root = root->next;
        free(root);
        return new_root;
    }

    struct node* curr = root;
    while (curr->next != NULL && curr->next != elem) {
        curr = curr->next;
    }

    if (curr->next == elem) {
        curr->next = elem->next;
        free(elem);
    }

    return root;
}

void destroy(struct node* root) {
    struct node* curr = root;
    while (curr != NULL) {
        struct node* next = curr->next;
        free(curr);
        curr = next;
    }
}
