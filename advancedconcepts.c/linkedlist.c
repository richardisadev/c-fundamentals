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


}