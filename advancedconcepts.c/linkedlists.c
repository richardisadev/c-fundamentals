#include<stdio.h>
#include<string.h>
#include<stdlib.h>

/*struct code{
    char name[50];
    int age;
    struct code *ptr;
};

int main(){

    struct code var1;
    struct code var2;

    strcpy(var1.name, "Richard");
    var1.age = 19;
    var1.ptr = NULL;

    strcpy(var2.name, "Sandy");
    var2.age = 17;
    var2.ptr = NULL;

    var1.ptr = &var2;


    printf("%s is %d years old\n", var1.name, var1.age);
    printf("%s is %d years old\n", var1.ptr->name, var1.ptr->age);


    
}*/

/*struct node{
    char name[50];
    int age;
    struct node *ptr;
};

int main(){

    struct node *head = NULL;
    head = (struct node *) malloc(sizeof(struct node));

    strcpy(head->name,"Richard");
    head->age = 19;
   

    struct node *next = NULL;
    next = (struct node *) malloc(sizeof(struct node));
    head->ptr = &next;
    
    strcpy(next->name, "Sandy");
    next->age = 17;
    next->ptr = NULL;

    

    printf("%s is %d years old\n", head->name, head->age);
    printf("%s is %d years old",head->ptr->name,head->ptr->age);

}*/

//first of all let me focus on creating a node in C programming language
//a node is a self-referential structure that serves as a building block for 
//other complex data structures such as linked trees
//a node consists of multiple sets of  values and a pointer for a single linked list

typedef struct node{
    char name[50];
    int age;
    struct node *next;
}node_t;

int main(){
    //we must create a pointer to store the memory location for our node
    //we will use the malloc function to allocate space for the node we create

    node_t *head = NULL;
    head = (node_t *) malloc(sizeof(node_t));

    strcpy(head->name, "Richard");
    head->age = 19;
    head->next = NULL;

    node_t *current = NULL;
    current = (node_t *) malloc(sizeof(node_t));
    strcpy(current->name, "Sandy");
    current->age = 28;
    current->next = NULL;

    node_t *current2 = NULL;
    current2 = (node_t *) malloc(sizeof(node_t));
    strcpy(current2->name, "Carolyne");
    current2->age = 16;
    current2->next = NULL;

    

    head->next = current;
    current->next= current2;

    printf("%s is %d years old\n", head->name, head->age);
    printf("%s is %d years old\n", head->next->name, head->next->age);
    printf("%s is %d years old\n", current->next->name, current->next->age);

}
