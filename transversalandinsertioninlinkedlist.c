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
struct node *insertatbetween(struct node *head,int data,int pos){ 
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
    p->next=ptr; //updating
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
    struct node *fourth;
    struct node *fivth;
    struct node *sixth;

    head = (struct node*) malloc(sizeof(struct node));
    second = (struct node*) malloc(sizeof(struct node));
    thrid = (struct node*) malloc(sizeof(struct node));
    fourth = (struct node*) malloc(sizeof(struct node));
    fivth = (struct node*) malloc(sizeof(struct node));
    sixth = (struct node*) malloc(sizeof(struct node));

    head->data=7;
    head->next=second;
    second->data=5;
    second->next=thrid;
    thrid->data=8;
    thrid->next=fourth;
    fourth->data=3;
    fourth->next=fivth;
    fivth->data=9;
    fivth->next=sixth;
    sixth->data=1;
    sixth->next=NULL;
    linklisttraversal(head);
    //head=insertatfirst(head,30);
    //head=insertatbetween(head,38,2);
    head=insertatlast(head,34);
    linklisttraversal(head);//prints new value
    return 0;
}
