#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* next;
   
};
void linklisttraversal(struct node *ptr){ //Here, ptr receives the value of head (ie address of the first node).//linklisttraversal(head);
    while(ptr != NULL){
    printf("%d \n",ptr->data);
    ptr = ptr->next;//traversal
    };

};
struct node *insertatfirst(struct node *head, int data){ //struct node * retunr type
    struct node *ptr = (struct node*)malloc(sizeof(struct node));
    ptr->next = head;
    ptr->data = data;
    return ptr;

};
struct node *insertatbetween(struct node *head,int data,int pos){ 
    struct node *ptr = (struct node*)malloc(sizeof(struct node));
    struct node *p =head;
    int i=1;
    // Case 1: Insert at beginning if pos=1
    if (pos == 1) {
        ptr->data = data;
        ptr->next = head;
        return ptr;   //If you are inserting at position 1, then the new node becomes the head, so you must return ptr, not head
    };

    while (i!=pos-1)
    {
        p = p->next;
        i++;

    }
    ptr->data=data;
    ptr->next=p->next;
    p->next=ptr;
    return head;//returning head is only required if the first node (head) might change; if we’re not changing it (like inserting at last), it’s not strictly needed.
    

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

    head = (struct node*) malloc(sizeof(struct node));//returns memory where head node is stores in the heap ie head is pointer which stores the memory of the location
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
    head=insertatlast(head,34);/*Call insertatlast, which may or may not change the head,
    and then update head in main with whatever the function returns."*/
    //we use head = function is to update the new value of head if updated which is very important in the first case
    linklisttraversal(head);//prints new value
 
    return 0;
}
