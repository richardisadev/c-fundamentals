#include<stdio.h>
#include<stdbool.h>
#include<string.h>

/*typedef struct{
    char name[7];
    int age;
    float gpa;
    bool isFullTime;
}student1;

int main(){

    student1 student =  {"Richard", 19, 4.5, true};
    printf("%s\n", student.name); 
    printf("%d\n", student.age);
    printf("%.2f\n", student.gpa);
    printf("%s", (student.isFullTime) ? "Yes" : "No");
}*/

typedef struct{
    char name[50];
    int age;
    float gpa;
    bool isFullTime;
}student;


int main(){

    student student1;
    
    strcpy(student1.name, "Sandy");
    student1.age = 32;
    student1.gpa = 4.2;
    student1.isFullTime = false;
    
    printf("NAME: %s\n",student1.name);
    printf("AGE: %d\n", student1.age);
    printf("GPA: %.2f\n",student1.gpa);
    printf("FullTime: %s", (student1.isFullTime) ? "Yes" : "No");

    return 0;
}
