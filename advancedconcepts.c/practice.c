#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>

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

    nodet *head =(nodet *) malloc(sizeof(nodet));
    
    strcpy(head->name, "Annica");
    head->age = 18;
    head->gpa = 2.1;
    head->isFullTime = true;
    head->next = NULL;
    //this is my first node

    nodet *current = NULL;
    current = (nodet *) malloc(sizeof(nodet));

    strcpy(current->name, "Mary");
    current->age = 12;
    current->gpa = 2.7;
    current->next = NULL;
    current->isFullTime = false;
    //this is my second node

    head->next = current;

    current = (nodet *) malloc(sizeof(nodet));
    strcpy(current->name, "Neymar");
    current->age = 34;
    current->gpa = 3.5;
    current->isFullTime = true;
    current->next = NULL;
    //this is my third node

    head->next->next = current;

    current = (nodet *) malloc(sizeof(nodet));
    strcpy(current->name, "Messi");
    current->age = 39;
    current->gpa = 3.4;
    current->isFullTime = false;
    current->next = NULL;
    //this is my fourth node

    head->next->next->next = current;

    print_nodes(head);
    count_of_nodes(head);
    //this part frees all the space we allocated in memory after the programm runs
    current = head;
    while(current != NULL){
        nodet *next = current->next;
        free(current);
        current = next;
    }
    head = NULL; 
}

void print_nodes(nodet *head){
    if(head == NULL){
        printf("This list is empty");
    }
    nodet *ptr = head;
    
    while(ptr != NULL){
        printf("NAME: %s\nAGE: %d\nGPA: %.2f\nFULLTIME: %s\n", ptr->name, ptr->age, ptr->gpa, (ptr->isFullTime) ? "Yes" : "No");
        printf("\n");
        ptr = ptr->next;
    }
}

void count_of_nodes(nodet *head){
    int count = 0;
    if(head == NULL){
        printf("This list is empty");
    }

    nodet *ptr = head;
    while(ptr != NULL){
        count++;
        ptr = ptr->next;
    }
    printf("Number of nodes: %d\n", count);

}    
   



