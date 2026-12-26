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
student *add_at_end(student *head, const char *name, int age, float gpa, bool isFullTime);

int main(){

    student *head = NULL;

    head = add_at_end(head, "Richard", 19, 4.2, true);
    head = add_at_end(head, "Meghan", 17, 4.5, false);
    head = add_at_end(head, "Wangechi", 18, 4.3, true);
    head = add_at_end(head, "Tiffany", 19, 4.2, true);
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

student *add_at_end(student *head, const char *name, int age, float gpa, bool isFullTime){

    student *temp = (student *)malloc(sizeof(student));
    if(temp == NULL){
        printf("Memory allocation failed\n");
        return head;
    }

    strncpy(temp->name, name, sizeof(temp->name) - 1);
    temp->name[sizeof(temp->name) - 1] = '\0';
    temp->age = age;
    temp->gpa = gpa;
    temp->isFullTime = isFullTime;
    temp->next = NULL;

    if(head == NULL){
        return temp;
    }

    student *ptr = head;
    while(ptr->next != NULL){
        ptr = ptr->next;
    }
    ptr->next = temp;
    return head;
}