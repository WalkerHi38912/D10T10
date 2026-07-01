#include "stack.h"

#include <stdlib.h>

struct stack* init(int val) {
    struct stack* s = (struct stack*)malloc(sizeof(struct stack));
    if (s != NULL) {
        struct node* new_node = (struct node*)malloc(sizeof(struct node));
        if (new_node != NULL) {
            new_node->value = val;
            new_node->next = NULL;
            s->top = new_node;
        } else {
            free(s);
            s = NULL;
        }
    }
    return s;
}

int push(struct stack* s, int val) {
    if (s == NULL) {
        return FAIL;
    }
    struct node* new_node = (struct node*)malloc(sizeof(struct node));
    if (new_node == NULL) {
        return FAIL;
    }
    new_node->value = val;
    new_node->next = s->top;
    s->top = new_node;
    return SUCCESS;
}

int pop(struct stack* s, int* val) {
    if (s == NULL || s->top == NULL || val == NULL) {
        return FAIL;
    }
    struct node* tmp = s->top;
    *val = tmp->value;
    s->top = tmp->next;
    free(tmp);
    return SUCCESS;
}

void destroy(struct stack* s) {
    if (s != NULL) {
        struct node* curr = s->top;
        while (curr != NULL) {
            struct node* next = curr->next;
            free(curr);
            curr = next;
        }
        free(s);
    }
}
