#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* next;
   
};
void linklisttraversal(struct node *ptr){
    while(ptr != NULL){
    printf("%d \n",ptr->data);
    ptr = ptr->next;//traversal ie ptr is moving from one node to another
    };

};
struct node *deletefirstnode(struct node*head){
    struct node *ptr =head;
    head = head->next;
    free(ptr);//deleting the ptr storing the 
    return head;

};
struct node *deletionataposition(struct node*head,int pos){
    struct node*p = head;
    struct node*q = head->next;
    for(int i =1;i<pos-1;i++){ //not for pos=1
        p=p->next;
        q=q->next;
    }
    p->next=q->next;
    free(q);
    return head;
  
};
struct node *deletelastnode(struct node *head){
    struct node *p=head;
    struct node *q=head->next;
    while(q->next!=NULL){
        p=p->next;
        q=q->next;
    }
    p->next=NULL;
    free(q);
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
    head=deletefirstnode(head);
    printf("after deletion \n");
    linklisttraversal(head);
    printf("after deletion \n");
    head=deletionataposition(head,3);
    linklisttraversal(head);
    head=deletelastnode(head);
    printf("after deletion \n");
    linklisttraversal(head);

    return 0;
}
