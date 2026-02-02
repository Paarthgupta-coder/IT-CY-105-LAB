#include <stdio.h>

 struct program
    {
        char prog[10];
        char branch[10];
    };

 struct student
    {
        char name[100];
        int roll;
        struct program p1;
        
    };

int main(){
    struct student s1;

    printf("Enter name\n");
    scanf("%s", s1.name);
    printf("Enter roll\n");
    scanf("%d", &s1.roll);
    printf("Enter program\n");
    scanf("%s", s1.p1.prog);
    printf("Enter branch\n");
    scanf("%s", s1.p1.branch);

    printf("student details\n");
    printf("Name-%s\n", s1.name);
    printf("Roll-%d\n", s1.roll);
    printf("Program-%s\n", s1.p1.prog);
    printf("Branch-%s\n", s1.p1.branch);

    
   
    
    return 0;
}