#include<stdio.h>
struct student
{
    char name[50];
    float marks;
    char roll[34];
};

int main (){
    struct student s1 = {"keshav",50.45,"RA2411030010047"};
    printf("name of the student %s \n ",s1.name);
    printf("marks of the student %f \n" ,s1.marks);
    printf("roll no %s \n",s1.roll);
    struct student s2 = {"devina",67.45,"RA2411030010043"};
    printf("name of the student %s \n ",s2.name);
    printf("marks of the student %f \n" ,s2.marks);
    printf("roll no %s",s2.roll);
    
    
    return 0;
    
}
