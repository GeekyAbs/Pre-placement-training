#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* next;
};
struct LinkedList{
    struct Node* head;
};
struct LinkedList* create_linkedlist(){
    struct LinkedList* list = (struct LinkedList*)malloc(sizeof(struct LinkedList));
    list->head = NULL;
    return list;
};
struct Node* createNode(int data){
    struct Node* newNode= (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
};
void push_front(struct LinkedList* list, int data){
    struct Node* newNode = createNode(data);
    newNode->next = list->head;
    list->head = newNode;
}
void push_back(struct LinkedList* list, int data){
    struct Node* newNode = createNode(data);
    if(list->head==NULL) list->head = newNode;
    struct Node* current = list->head;
    while(current->next!=NULL) current = current->next;
    current->next = newNode;
}
void printList(struct LinkedList* list){
    if(list->head==NULL) printf("NULL\n");
    struct Node* current = list->head;
    while(current!=NULL){
        printf("%d --> ", current->data); current = current->next;
    }
}
void main(){
    struct LinkedList* list = create_linkedlist();
    push_front(list, 1);
    push_front(list, 2);
    printList(list);
}

