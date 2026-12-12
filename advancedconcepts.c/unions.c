//a programm to practice on linked lists in C programming
//i will create  a few nodes for my linked list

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

int main(){

    //create a pointer called name that will store the memory address of our first node
    //the memory address will be returned by the malloc function and stored in the pointer vaiable we created

    student *head = malloc(sizeof(student));
    //now lets us the head pointer to a access the memory allocated to our first node
    //we are going to store some values inside of that  memory

    strcpy(head->name, " Richard");
    head->age = 19;
    head->gpa = 4.2;
    head->isFullTime = true;
    head->next = NULL;

    //let us now move on to create our second node 
    //we will create anoter pointer to store the memory address of that node
    //we will also use the pointer to access the node and store values inside the memory allocated to that pointer

    student *current = malloc(sizeof(student));
    stud
}
