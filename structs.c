#include <stdio.h>
#include <stdbool.h>
#include <string.h>

typedef struct{
    char name[50];
    int age;
    float gpa;
    bool isFulltime;
} Student;// you can also code in struct Student{}

int main(){

    // struct = A custom container that holds multiple 
    //          pieces of related information
    //           similar to objects in other languagues

    Student student1 = {"Spongebob",30,2.5,true};
    Student student2 = {0};
    strcpy(student2.name,"Sandy");
    printf("%s\n",student1.name);// To invoke data; strcut.variable
    printf("%s\n",student2.name);
    
    return 0;

}

void printstudent(Student student1){
    printf("%s",student1.name);

}