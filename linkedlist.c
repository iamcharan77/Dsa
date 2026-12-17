#include <stdio.h>
#include<stdlib.h>
struct node
{
          int data;
          struct node *next;
};
typedef struct node *NODE;
NODE getnode(int item)
{
          NODE temp =(NODE)malloc(sizeof(struct node));
          temp -> data = item;
          temp -> next = NULL;
          return temp;
}
NODE insert_front(NODE first,int item)
{
          NODE temp=getnode(item);
          temp-> next =first;
          return(temp);
}
NODE delete_front(NODE first)
{
          if(first==NULL)
          {
                    printf("List is empty\n");
          }
          NODE temp=first;
          first = first -> next;
          printf("Deleted element :%d\n",temp -> data);
          free(temp);
          return first;
}
void  display(NODE first)
{
          if(first==NULL)
          {
                    printf("List is empty\n");
          }
          else
          {
                    printf("List:\t");
                    for(; first!= NULL; first = first -> next)
                    {
                              printf("%d\t",first -> data);
                    }
                    printf("\n");
          }
}
int countof(NODE first)
{
  int c=0;
  while(first != NULL)
  {
    c++;
    first = first -> next;
  }
  return c;
}
NODE insert_rear(NODE last,int item)
{
    NODE temp=getnode(item);
    temp -> next = last;
    return temp;
}
void main()
{
          NODE first=NULL,temp,last=NULL;
          int choice,item,i=1,count;
          while(1)
          {
                    printf("----Linked list demo----\n");
                    printf("1.Insert at front\n2.Delete at front\n3.Display\n4.Exit\nEnter your choice\n");
                    scanf("%d",&choice);
                    if(choice==1)
                    {
                              printf("Enter the element to be inserted\t");
                              scanf("%d",&item);
                              first=insert_front(first,item);
                    }
                    else if(choice==2)
                    {
                              first=delete_front(first);
                    }
                    else if(choice==3)
                    {
                              display(first);
                    }
                    else if(choice == 5)
                    {
                        count = countof(first);
                        printf("The total number of nodes = %d\n",count);
                    }
                    else if(choice==4)              
                    {
                              exit(0);
                    }
                    else
                    {                 
                    printf("Enter a valid choice\n");  
                    }
          }
} 
