#include "stack.h"

#include <stdio.h>

int test_push();
int test_pop();

int main() {
    int res_push = test_push();
    int res_pop = test_pop();

    if (res_push == SUCCESS && res_pop == SUCCESS) {
        return 0;
    }
    return 1;
}

int test_push() {
    struct stack* s = init(10);
    if (s == NULL) {
        printf("FAIL\n");
        return FAIL;
    }

    if (push(s, 20) == SUCCESS && s->top != NULL && s->top->value == 20) {
        printf("SUCCESS\n");
        destroy(s);
        return SUCCESS;
    }

    printf("FAIL\n");
    destroy(s);
    return FAIL;
}

int test_pop() {
    struct stack* s = init(10);
    if (s == NULL) {
        printf("FAIL\n");
        return FAIL;
    }

    if (push(s, 20) == FAIL) {
        printf("FAIL\n");
        destroy(s);
        return FAIL;
    }

    int val = 0;

    if (pop(s, &val) == SUCCESS && val == 20) {
        if (pop(s, &val) == SUCCESS && val == 10 && s->top == NULL) {
            printf("SUCCESS\n");
            destroy(s);
            return SUCCESS;
        }
    }

    printf("FAIL\n");
    destroy(s);
    return FAIL;
}
