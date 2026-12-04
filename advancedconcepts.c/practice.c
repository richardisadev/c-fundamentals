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
    

}
