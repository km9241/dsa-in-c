#include<stdio.h>
struct node{
    int data;
    struct node *next; //an pointer next is created that stores the adress of nodes(of the same type ie. objects of the same class)
    
};
int main(){
    struct node node1,node2;
    node1.data=10; 
    node2.data=20;
    // Step 4: Link them
    node1.next=&node2;//// Step 4: Link them
    node2.next=NULL;
    // Step 5: Access data through link
    printf("data in node 1 %d\n",node1.data);
    printf("data in node 2 %d\n",node1.next->data);
    //node1.next → get the stored address (points to node2).  -> dereferences the pointer and accesses .data inside node2
    //node.next->data same as (*node1.next).data where (*node1.next) is node 2



}
/*[ Data: 10 | Next: address of next node ] → [ Data: 20 | Next: address of next node ] → NULL

First node’s next points to the second node
Last node’s next points to NULL (end of list)
Each box is a Node.
The left part of a node stores the data.
The right part stores the address (link) to the next node.
The last node has NULL in its link, meaning the list ends there.
*/


/*3. Simple Example in Real Life
Think about a train 🚂
Each train coach has some seats (data)
Each coach also has a coupling to connect to the next coach (pointer)
So:
Coach = structure
Seats = data
Coupling = pointer to another coach*/