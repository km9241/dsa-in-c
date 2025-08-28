#include<stdio.h>
struct student
{
    char name[50];
    float marks;
    char roll[34];
};

int main (){
    struct student s[3];
    int i ;
    for (i=0;i<3;i++){
        printf("enter data for student %d",i+1);
        printf("enter the roll no \n");
        scanf("%s",s[i].roll);
        printf("enter the name \n");
        scanf("%s",s[i].name);
        printf("enter the marks \n");
        scanf("%f",&s[i].marks);
        printf("\n");
    }
    printf("Student Details:\n");
    for (int i = 0; i < 3; i++) {
        printf("Student %d\n", i + 1);
        printf("Roll: %s\n", s[i].roll);
        printf("Name: %s\n", s[i].name);
        printf("Marks: %.2f\n", s[i].marks);
        printf("---------------\n");
    
    
    }
    
    return 0;
    
}
