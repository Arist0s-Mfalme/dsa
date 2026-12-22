// inserting at the nth position
//insert at the beginning O(1)
//insert at the mid position O(n)
//insert at the end O(n)
 #include<stdlib.h>
 #include<stdio.h>

 struct Node{
    int data;
    struct Node* next;
 };

 struct Node* head;
 
 Void Print(){
    Node* temp = head;
    while(temp != NULL){
        printf("%d", temp2 -> data);
        temp = temp -> next;
    }
    printf("\n")
 };

 Void Insert(int data, int n){
    struct Node* temp1 = (struct Node*)malloc(sizeof(struct Node*));
    temp1 -> data = data;
    temp1 -> next = NULL;
    if(n==1){
        temp1 -> next = head;
        head = temp1;
        return;
    }

    Node* temp2 = head;
    for(int i = 0; i<n-2; i++){
        temp2 = temp2 -> next;
    }
 };

 int main(){
    head = NULL; //empty list
    Insert(2,1); //List: 2
    Insert(3,2); //List: 2,3
    Insert(4,1); //List: 4, 2, 3
    Insert(5,2); //List: 4, 5, 2, 3
    Print();

    return 0;
 }