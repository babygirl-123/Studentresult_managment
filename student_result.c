#include <stdio.h>
int main(){
    printf(" STUDENT DETAILS \n");
    char name[50];
    int roll_number;
    float marks1;
    float marks2;
    float marks3;
    printf("Enter your name: ");
    scanf("%49s", name);
    do{
          printf("Enter your roll number: ");
    scanf("%d", &roll_number);
    if (roll_number <= 0){
        printf("Invalid roll number! Please try again. \n");
    }
} while (roll_number<=0);
do{
    printf("Enter your marks out of 100 in subject 1: ");
    scanf("%f",&marks1);
    if(marks1< 0 || marks1>100){
        printf("Invalid marks. Please try again. \n");
    }
} while(marks1 < 0 || marks1 > 100);
do{
    printf("Enter your marks out of 100 in subject 2: ");
    scanf("%f",&marks2);
    if(marks2< 0 || marks2>100){
        printf("Invalid marks. Please try again. \n");
    }
} while(marks2 < 0 || marks2 > 100);
do{
    printf("Enter your marks out of 100 in subject 3: ");
    scanf("%f",&marks3);
    if(marks3< 0 || marks3>100){
        printf("Invalid marks. Please try again. \n");
    }
} while(marks3 < 0 || marks3 > 100);
printf(" Student report \n");
printf("Name: %s \n", name);
printf("Roll number: %d \n", roll_number);
printf("marks in subject 1: %.2f \n", marks1);
printf("marks in subject 2: %.2f \n", marks2);
printf("marks in subject 3: %.2f \n", marks3);
float total_marks;
float percentage;
float average;
total_marks = marks1+marks2+marks3;
percentage = (total_marks/300.0) *100;
average = total_marks/3.0;
printf( "The total marks is : %.2f \n", total_marks);
printf("Percentage: %.2f%% \n", percentage);
printf("Average is : %.2f \n", average);
printf("Exam Result \n");
char grade;

if(marks1 >= 35 && marks2 >= 35 && marks3 >= 35)
{
    if(percentage >= 90)
    {
        grade = 'A';
    }
    else if(percentage >= 80)
    {
        grade = 'B';
    }
    else if(percentage >= 70)
    {
        grade = 'C';
    }
    else if(percentage >= 60)
    {
        grade = 'D';
    }
    else
    {
        grade = 'E';
    }

    printf("Result is Passed.\n");
}
else
{
    grade = 'F';
    printf("Result is Failed.\n");
}

printf("Grade: %c\n", grade);
return 0;
}
