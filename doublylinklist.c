#include<stdio.h>
#include<stdlib.h>
struct node
{
    struct node *llink;
    int info;
    struct node *rlink;
};
typedef struct node *NODEPTR;
NODEPTR first = NULL, last = NULL;   /* keep both ends */
NODEPTR getnode(int x)
{
    NODEPTR p = (NODEPTR)malloc(sizeof(struct node));
    if (p == NULL)
    {
        printf("Node is not created, no memory \n");
        exit(0);
    }
    p->info = x;
    p->llink = p->rlink = NULL;
    return p;
}
void insert_front(int x)
{
    NODEPTR p = getnode(x);
    if (first == NULL)
    {
        first = last = p;
        return;
    }
    p->rlink = first;          /* new <-> first */
    first->llink = p;
    first = p;
}
void insert_rear(int x)
{
    NODEPTR p = getnode(x);
    if (first == NULL)
    {
        first = last = p;
        return;
    }
    last->rlink = p;           /* last <-> new */
    p->llink = last;
    last = p;
}
void delete_front()
{
    NODEPTR p = first;
    if (first == NULL)
    {
        printf("List is Empty \n");
        return;
    }
    printf("Deleted node is %d \n", p->info);
    first = first->rlink;
    if (first == NULL)
        last = NULL;
    else
        first->llink = NULL;
    free(p);
}
void delete_rear()
{
    NODEPTR p = last;
    if (first == NULL)
    {
        printf("List is Empty \n");
        return;
    }
    printf("Deleted node is %d \n", p->info);
    last = last->llink;
    if (last == NULL)
        first = NULL;
    else
        last->rlink = NULL;
    free(p);
}
void search(int key)
{
    NODEPTR cur = first;
    int pos = 1;
    while (cur != NULL && cur->info != key)
    {
        cur = cur->rlink;
        pos++;
    }
    if (cur != NULL)
        printf("Key %d found at position %d \n", key, pos);
    else
        printf("Key %d NOT found \n", key);
}
void display()
{
    NODEPTR cur;
    if (first == NULL)
    {
        printf("List is Empty \n");
        return;
    }
    printf("Forward : ");
    for (cur = first; cur != NULL; cur = cur->rlink)
        printf("%d ", cur->info);
    printf("\nBackward: ");
    for (cur = last; cur != NULL; cur = cur->llink)
        printf("%d ", cur->info);
    printf("\n");
}
int main()
{
    int choice, x;
    do
    {
        printf("\n1-InsFront 2-InsRear 3-DelFront 4-DelRear 5-Search 6-Display, any other to EXIT \n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1: printf("Enter the value: "); scanf("%d", &x); 
            insert_front(x); break;
        case 2: printf("Enter the value: "); scanf("%d", &x); insert_rear(x); 
            break;
        case 3: delete_front(); break;
        case 4: delete_rear(); break;
        case 5: printf("Enter key to search: "); scanf("%d", &x); search(x); 
            break;
        case 6: display(); break;
        default: printf("Invalid choice - EXIT \n");
        }
    } while (choice >= 1 && choice <= 6);
    return 0;
}

