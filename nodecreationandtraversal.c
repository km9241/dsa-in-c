#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* next;
   
};
void linklisttraversal(struct node *ptr){
    while(ptr != NULL){
    printf("%d \n",ptr->data);
    ptr = ptr->next;//traversal
    };

};
struct node *insertatfirst(struct node *head, int data){
    struct node *ptr = (struct node*)malloc(sizeof(struct node));
    ptr->next = head;
    ptr->data = data;
    return ptr;

};
struct node *insertatbetween(struct node *head,int data,int pos){ //does not worl at pos = 1
    struct node *ptr = (struct node*)malloc(sizeof(struct node));
    struct node *p =head;
    int i=0;
    while (i!=pos-1)
    {
        p = p->next;
        i++;

    }
    ptr->data=data;
    ptr->next=p->next;
    p->next=ptr;
    return head;
    

};
struct node *insertatlast(struct node *head,int data){
   struct node *ptr = (struct node*)malloc(sizeof(struct node));
   ptr->data=data;
   struct node *p=head;
   while(p->next!=NULL){
        p=p->next;
    }
    p->next=ptr;
    return head;
};



int main(){
    struct node *head;
    struct node *second;
    struct node *thrid;

    head = (struct node*) malloc(sizeof(struct node));
    second = (struct node*) malloc(sizeof(struct node));
    thrid = (struct node*) malloc(sizeof(struct node));

    head->data=7;
    head->next=second;
    second->data=5;
    second->next=thrid;
    thrid->data=8;
    thrid->next=NULL;
    linklisttraversal(head);
    //head=insertatfirst(head,30);
    //head=insertatbetween(head,38,2);
    head=insertatlast(head,34);
    linklisttraversal(head);//prints new value



    return 0;
}
