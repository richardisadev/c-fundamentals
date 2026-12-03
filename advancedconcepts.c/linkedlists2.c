#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct node{
    char name[50];
    int age;
    float gpa;
    struct node *next;
}node_t;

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
    strcpy(current->name, "Mark");

    printf("NAME: %s\n AGE: %d\n GPA: %.2f\n", head->name, head->age, head->gpa);
    printf("\n");
    printf("NAME: %s\n AGE: %d\n GPA: %.2f\n", head->next->name, head->next->age, head->next->gpa);
    printf("\n");
    printf("NAME: %s\n AGE: %d\n GPA: %.2f\n", head->next->next->name, head->next->next->age, head->next->next->gpa);


    


}