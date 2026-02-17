#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>


typedef struct node{
    int data;
   struct node *next;

}node;



void addelement(node *head, int data)
{
    node *newnode = (node *)malloc(sizeof(node));
    newnode->data=data;
    node *temp = head;
    while(temp !=NULL)
    {
        temp=temp->next;
    }
temp->next = newnode;
}


void del_head(node **head_ref)
{
    *head_ref = *head;
    

}

int main()
{

node *second= (node *)malloc(sizeof(node));
node *head= (node *)malloc(sizeof(node));

head->data = 20;

head->next = second;
head->data=30;
head->next =NULL;

node *temp = (node *)malloc(sizeof(node));
while(temp !=NULL)
{
    temp = head;
    printf("%d", temp->data);
    temp = temp->next;
}
return 0;
}