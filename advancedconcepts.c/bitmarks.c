#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<string.h>

typedef struct node{
    char name[50];
    int age;
    float gpa;
    bool isFullTime;
    struct node *next;
}nodet;

void print_nodes(nodet *head);
void count_of_nodes(nodet *head);

int main(){

    int nodes;
    printf("Enter the number of nodes that your list will have: ");
    scanf("%d", &nodes);
    nodet *head = malloc(sizeof(nodet));

    

    strcpy(head->name, "Meghan");
    head->age = 17;
    head->gpa = 4.5;
    head->isFullTime = false;
    head->next = NULL; 

    nodet *current = malloc(sizeof(nodet));

    strcpy(current->name, "Richard");
    current->age = 19;
    current->gpa = 4.2;
    current->isFullTime = true;
    current->next = NULL;
    head->next = current; 


    current = malloc(sizeof(nodet));
    strcpy(current->name, "Wallen");
    current->age = 18;
    current->gpa = 4.0;
    current->isFullTime = false;
    current->next = NULL;
    head->next->next= current; 

    current = malloc(sizeof(nodet));
    strcpy(current->name,"Anne");
    current->age = 46;
    current->gpa = 4.1;
    current->isFullTime = false;
    current->next = NULL;
    head->next->next->next= current; 


    print_nodes(head);
    count_of_nodes(head);

    current = head;
    while(current != NULL){
        nodet *next = current->next;
        free(current);
        current = next;
    }
    head = NULL;
    //prevents a dangling pointer

}
void print_nodes(nodet *head){
    if(head == NULL){
        printf("This list is empty");
    }
    nodet *ptr = head;
    while(ptr != NULL){
        printf("NAME: %s\nAGE: %d\nGPA: %.2f\nFULLTIME: %s\n", ptr->name, ptr->age, ptr->gpa, (ptr->isFullTime) ? "YES" : "NO");
        printf("\n");
        ptr = ptr->next;
    }
}

void count_of_nodes(nodet *head){
    if(head == NULL){
        printf("This node is empty");
    }
    int count = 0;
    nodet *ptr = head;
    while(ptr != NULL){
        count++;
        ptr = ptr->next;
    }
    printf("Total number of nodes: %d\n", count);
}