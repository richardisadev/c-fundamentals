#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct node{
    char name[50];
    int age;
    float gpa;
    struct node *next;
}node_t;

void count_of_nodes(node_t *head);

int main(){
    //let us create a pointer to store the memory address of our first node
    //we will use this pointer to access the members of the node

    node_t *head = (node_t *) malloc(sizeof(node_t));
    
    strcpy(head->name, "Richard");
    head->age = 19;
    head->gpa = 4.5;
    head->next = NULL;

    node_t *current = (node_t *) malloc(sizeof(node_t));
    strcpy(current->name, "Anne");
    current->age = 23;
    current->gpa = 4.4;
    current->next = NULL;

    head->next = current;
    
    current = (node_t *) malloc(sizeof(node_t));
    strcpy(current->name, "Mark");
    current->age = 18;
    current->gpa = 4.5;
    current->next = NULL;

    head->next->next = current;

    current = (node_t *) malloc(sizeof(node_t));
    strcpy(current->name, "Fiona");
    current->age = 26;
    current->gpa = 3.9;
    current->next = NULL;

    head->next->next->next= current;



    printf("NAME: %s\nAGE: %d\nGPA: %.2f\n", head->name, head->age, head->gpa);
    printf("\n");
    printf("NAME: %s\nAGE: %d\nGPA: %.2f\n", head->next->name, head->next->age, head->next->gpa);
    printf("\n");
    printf("NAME: %s\nAGE: %d\nGPA: %.2f\n", head->next->next->name, head->next->next->age, head->next->next->gpa);
    printf("\n");
    printf("NAME: %s\nAGE: %d\nGPA: %.2f\n", head->next->next->next->name, head->next->next->next->age, head->next->next->next->gpa);
    printf("\n");

    count_of_nodes(head);

    current = head;
    while (current != NULL) {
        node_t *next = current->next;
        free(current);
        current = next;
    }


}

void count_of_nodes(node_t *head){
    int count = 0;

    if(head == NULL){
        printf("This list is empty");
    }

    //if the first condition is met, we create a pointer that will hold the value stored in head
    //we can now use this pointer to traverse the list since we have access to the first node

    node_t *ptr = head;
    
    while(ptr != NULL){
        count++;
        ptr = ptr->next;
    }

    printf("Your linked list has %d nodes", count);
}