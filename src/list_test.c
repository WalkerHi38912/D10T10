#include "list.h"

#include <stdio.h>

int test_add_door();
int test_remove_door();

int main() {
    int res_add = test_add_door();
    int res_remove = test_remove_door();

    if (res_add == SUCCESS && res_remove == SUCCESS) {
        return 0;
    }
    return 1;
}

int test_add_door() {
    struct door d1 = {1, 0};
    struct door d2 = {2, 1};

    struct node* root = init(d1);
    if (root == NULL) {
        printf("FAIL");
        return FAIL;
    }

    struct node* added = add_door(root, d2);
    // Используем find_door для валидации добавления (гасит предупреждение cppcheck)
    struct node* found = find_door(2, root);

    if (added != NULL && root->next == added && found == added) {
        printf("SUCCESS\n");
        destroy(root);
        return SUCCESS;
    }

    printf("FAIL\n");
    destroy(root);
    return FAIL;
}

int test_remove_door() {
    struct door d1 = {1, 0};
    struct door d2 = {2, 1};

    struct node* root = init(d1);
    if (root == NULL) {
        printf("FAIL\n");
        return FAIL;
    }

    struct node* added = add_door(root, d2);
    if (added == NULL) {
        printf("FAIL\n");
        destroy(root);
        return FAIL;
    }

    root = remove_door(added, root);
    if (root != NULL && root->next == NULL) {
        printf("SUCCESS\n");
        destroy(root);
        return SUCCESS;
    }

    printf("FAIL\n");
    destroy(root);
    return FAIL;
}
