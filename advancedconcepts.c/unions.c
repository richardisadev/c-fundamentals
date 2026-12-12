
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
}student;

void print_nodes(student *head);
void count_of_nodes(student *head);
void free_nodes(student *head);
void add_at_end(student *head, char name[50], int age, float gpa, bool isFullTime);
int main(){

    student *head =malloc(sizeof(student));
    
    strcpy(head->name, "Richard");
    head->age = 19;
    head->gpa = 4.2;
    head->isFullTime = true;
    head->next = NULL;

    student *current = malloc(sizeof(student));
    strcpy(current->name, "Bro code");
    current->age = 25;
    current->gpa = 4.3;
    current->isFullTime = false;
    current->next = NULL;

    head->next = current;

    current = malloc(sizeof(student));
    strcpy(current->name, "Neso");
    current->age = 30;
    current->gpa = 4.8;
    current->isFullTime = false;
    current->next = NULL;

    head->next->next = current;
    

    current = malloc(sizeof(student));
    strcpy(current->name, "Rick");
    current->age = 60;
    current->gpa = 4.1;
    current->isFullTime = true;
    current->next = NULL;

    head->next->next->next= current;

    add_at_end(head,"Eve", 28, 3.9, false);
    print_nodes(head);
    count_of_nodes(head);
    free_nodes(head);

    return 0;
}
void print_nodes(student *head){
    if(head == NULL){
        printf("This node is empty\n");
    }
    student *ptr = head;
    while(ptr != NULL){
        printf("NAME: %s\nAGE: %d\nGPA: %.2f\nFULLTIME: %s\n", ptr->name, ptr->age, ptr->gpa, (ptr->isFullTime) ? "Yes" : "No");
        printf("\n");
        ptr = ptr->next;
    }
}

void count_of_nodes(student *head){
    if(head == NULL){
        printf("This node is empty");
    }
    int count = 0;
    student *ptr = head;
    while(ptr != NULL){
        count++;
        ptr = ptr->next;
    }
    printf("The total number of nodes is %d\n", count);
}
void free_nodes(student *head){
    student *current;
    current = head;
    while(current != NULL){
        student *next = current->next;
        free(current);
        current = next;
    }
    head = NULL; 
}
void add_at_end(student *head, char name[50], int age, float gpa, bool isFullTime){
    student *ptr;
    student *temp = (student *)malloc(sizeof(student));

    strcpy(temp->name, "Eve");
    temp->age = age;
    temp->gpa = gpa;
    temp->isFullTime = isFullTime;
    temp->next = NULL; 

    ptr = head;
    while(ptr->next != NULL){
        ptr = ptr->next;
    }
    ptr->next = temp;

    
    
}