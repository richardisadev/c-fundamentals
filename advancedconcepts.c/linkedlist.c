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

    student *head = (student *)malloc(sizeof(student));
    strcpy(head->name, "Richard");
    head->age = 19;
    head->gpa = 4.2;
    head->isFullTime = true;
    head->next = NULL;


    student *current = (student *)malloc(sizeof(student));
    strcpy(current->name, "Meghan");
    current->age = 17;
    current->gpa = 4.5;
    current->isFullTime = false;
    current->next = NULL;

    head->next = current;

    current = (student *)malloc(sizeof(student));
    strcpy(current->name, "Wangechi");
    current->age = 18;
    current->gpa = 4.3;
    current->isFullTime = true;
    current->next = NULL;

    head->next->next = current;
    add_at_end(head, "Tiffany", 19, 4.2, true);
    print_nodes(head);
    count_of_nodes(head);
    free_nodes(head);

}
void print_nodes(student *head){

    if(head == NULL){
        printf("This node is empty\n");
    }

    student *ptr = head;
    while(ptr != NULL){
        printf("NAME: %s\nAGE: %d\nGPA: %.2f\nFULLTIME: %s\n", ptr->name, ptr->age, ptr->gpa, (ptr->isFullTime) ? "YES" : "NO");
        printf("\n");
        ptr = ptr->next;
    }
    
}
void count_of_nodes(student *head){

    if(head == NULL){
        printf("This node is empty");
    }                                                     
    student *ptr = head;
    int count = 0;
    while(ptr != NULL){
        count++;
        ptr = ptr->next;
    } 
    printf("Total number of nodes: %d\n", count);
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

void   add_at_end(student *head, char name[50], int age, float gpa, bool isFullTime){

    student *temp =(student *)malloc(sizeof(student));
    student *ptr = head;

    strcpy(temp->name, "Tiffany");
    temp->age = 19;
    temp->gpa = 4.2;
    temp->isFullTime = true;
    temp->next = NULL;

    while(ptr->next != NULL){
        ptr = ptr->next;
    }
    ptr->next = temp;
}