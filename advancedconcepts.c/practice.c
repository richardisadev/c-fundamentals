#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct node{
    char name[50];
    int age;
    float gpa;
    struct node *next;
}nodet;

int main(){

    nodet *head =(nodet *) malloc(sizeof(nodet));
    //in the above line of code I have create a pointer variable head
    //also I have used the malloc function to dynamically allocate space in memory for our node
    //the malloc function has returned an address which has been stored in the pointer variable head

    strcpy(head->name, "Annica");
    head->age = 18;
    head->gpa = 2.1;
    head->next = NULL;
    //this is my first node


    //now let me create my second node
    //I will use malloc function again to dynamically allocate space in memory
    nodet *current = malloc(sizeof(nodet));

    strcpy(current->name, "Mary");
    current->age = 12;
    current->gpa = 2.7;
    current->next = NULL;
    //this is my second node

    //now I have to update the value stored in head->next to be the memory address of my second node
    head->next = current;

    //for the subsequent nodes there is no need to create a pointer for each node since i will be using only the current pointer
    strcpy(current->name, "Neymar");
    current->age = 34;
    current->gpa = 3.5;
    current->next = NULL;
    //this is my third node

    head->next->next = current;

    strcpy(current->name, "Messi");
    current->age = 39;
    current->gpa = 3.4;
    current->next = NULL;
    //this is my fourth node





}
