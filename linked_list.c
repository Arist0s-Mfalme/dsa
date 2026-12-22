//insert a node at the beginning of the list
//time complexity O(1)
#include<stdlib.h>
#include<stdio.h>

struct Node {
    int data;
        Print();
    struct Node* next;
};

struct Node* head; // global variable can be accessed anywhere
void Insert(int x){
    struct Node* temp = malloc(sizeof(struct Node));
    temp->data = x;
    temp->next = head;
    head = temp;
};

void Print(){
    struct Node* temp = head;
    printf("List is:\n\t_");
    while(temp != NULL){
        printf("%d ", temp -> data);
        temp = temp -> next;
    }
};
int main(){
    head = NULL; // empty list
    printf("How many numbers?\n\t_");
    int n,i,x;
    scanf("%d", &n);
    for(i = 0; i < n; i++){
        printf("Enter the number\n\t_");
        scanf("%d", &x);
        Insert(x);
        Print();
        printf("\n");
    }

    return 0;
}