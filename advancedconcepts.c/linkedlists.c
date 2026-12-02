#include<stdio.h>
#include<string.h>

 struct code{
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


    
}