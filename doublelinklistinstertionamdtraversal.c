#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
    struct node *prev;
};
struct node *tranversal(struct node *ptr){
    printf("frorward tansversal");
    while (ptr!=NULL)
    {
        ptr=ptr->next;
        printf("value",ptr->data);
    };
        
}
struct node *reversetransversal(struct node *ptr){
    printf("reversal tansversal");
    while (ptr!=NULL)
    {
        ptr=ptr->prev;
        printf("value",ptr->data);
    };

}
struct node *insertatfirst(struct node *head,int data){
    struct node *ptr = (struct node*)malloc(sizeof(struct node));
    ptr->next=head;
    ptr->prev=NULL;
    ptr->data=data;
    if(head!=NULL){
        head->prev=ptr; /*If the list was empty (head = NULL), then there is no "old head", so we skip this step.
(Otherwise, the program would crash trying to use head->prev when head doesn’t exist.)*/
    };
    return ptr;
    
}
struct node *insertatbetween(struct node *head , int data , int pos){
    struct node*ptr = (struct node * )malloc(sizeof(struct node));
    struct node* p = head;
    int i=0;
    while(i!=pos-1 && p != NULL){  // p != NULL is used to prevent large vlaue of pos like 10 11 whe only 6 node is created
        p=p->next;
        i++;   
    };
    if(p==NULL)return head;// invalid position
    ptr->data=data;
    ptr->next=p->next;    // connect new node's next to "next node"
    if (p->next != NULL) {// check if "next node" exists
        p->next->prev = ptr;// update its prev to point to new node
    }
    p->next = ptr;

    return head;
    
}
struct node *insertatlast(struct node *head,int data){
    struct node*ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next=NULL;
    if(head==NULL){
        ptr->prev=NULL;
        return ptr;
    }
    struct node* p;
    p=head;
    while(p!=NULL){
        p=p->next;
    }
    p->next=ptr;
    ptr->next=p;
    return head;
}
struct node*getail(struct node *head){
    if(head==NULL)return NULL;
    while(head->next!=NULL){
        head=head->next;
    }
    return head;
}
int main() {
    struct node* head = NULL;

    // Creating DLL manually
    struct node* first = (struct node*)malloc(sizeof(struct node));
    struct node* second = (struct node*)malloc(sizeof(struct node));
    struct node* third = (struct node*)malloc(sizeof(struct node));

    head = first;
    first->data = 7;
    first->prev = NULL;
    first->next = second;

    second->data = 5;
    second->prev = first;
    second->next = third;

    third->data = 8;
    third->prev = second;
    third->next = NULL;

    // Traversal
    linklistTraversal(head);

    // Insertions
    head = insertAtFirst(head, 30);
    head = insertAtBetween(head, 38, 2);
    head = insertAtLast(head, 34);

    // Print again
    linklistTraversal(head);

    // Reverse traversal
    struct node* tail = getTail(head);
    reverseTraversal(tail);

    return 0;
}