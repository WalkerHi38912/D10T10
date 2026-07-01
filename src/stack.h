#ifndef STACK_H
#define STACK_H

#define SUCCESS 1
#define FAIL 0

struct node {
    int value;
    struct node* next;
};

struct stack {
    struct node* top;
};

struct stack* init(int val);
int push(struct stack* s, int val);
int pop(struct stack* s, int* val);
void destroy(struct stack* s);

#endif
