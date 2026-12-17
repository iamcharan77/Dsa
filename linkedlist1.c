#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};
typedef struct node *NODE;

NODE getnode(int item) {
    NODE temp = (NODE)malloc(sizeof(struct node));
    if (temp == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    temp->data = item;
    temp->next = NULL;
    return temp;
}

NODE insert_front(NODE first, int item) {
    NODE temp = getnode(item);
    temp->next = first;
    return temp;
}

NODE insert_rear(NODE first, int item) {
    NODE temp = getnode(item);
    if (first == NULL) {
        return temp;
    }
    NODE curr = first;
    while (curr->next != NULL) {
        curr = curr->next;
    }
    curr->next = temp;
    return first;
}

NODE delete_front(NODE first) {
    if (first == NULL) {
        printf("List is empty\n");
        return NULL;
    }
    NODE temp = first;
    first = first->next;
    printf("Deleted element: %d\n", temp->data);
    free(temp);
    return first;
}

void display(NODE first) {
    if (first == NULL) {
        printf("List is empty\n");
        return;
    }
    printf("List:\t");
    for (NODE curr = first; curr != NULL; curr = curr->next) {
        printf("%d\t", curr->data);
    }
    printf("\n");
}

int countof(NODE first) {
    int c = 0;
    while (first != NULL) {
        c++;
        first = first->next;
    }
    return c;
}

int main(void) {
    NODE first = NULL;
    int choice, item, count;

    while (1) {
        printf("\n----Linked list demo----\n");
        printf("1. Insert at front\n2. Insert at rear\n3. Delete at front\n4. Display\n5. Count nodes\n6. Exit\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) {
            break;
        }

        if (choice == 1) {
            printf("Enter the element to be inserted: ");
            scanf("%d", &item);
            first = insert_front(first, item);
        } else if (choice == 2) {
            printf("Enter the element to be inserted: ");
            scanf("%d", &item);
            first = insert_rear(first, item);
        } else if (choice == 3) {
            first = delete_front(first);
        } else if (choice == 4) {
            display(first);
        } else if (choice == 5) {
            count = countof(first);
            printf("The total number of nodes = %d\n", count);
        } else if (choice == 6) {
            exit(0);
        } else {
            printf("Enter a valid choice\n");
        }
    }
    return 0;
}