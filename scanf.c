#include <stdio.h>
int main(){

    int age;
    printf("Enter your age : ");
    scanf("%d",&age);
    printf("your age is %d\n", age);


    // Take two numbers and print their sum, difference, product and quotient
    int num1,num2;
    printf("Enter any two numbers : ");
    scanf("%d %d", &num1 , &num2);

    printf("The sum of these two numbers is %d\n", num1+num2);
    printf("The difference between these two numbers is %d\n", num1-num2);
    printf("The product between these two numbers is %d\n", num1*num2);
    printf("The quotient between these two numbers is %d\n", num1/num2);

    //Take a radius and print the area of a circle.

    float radius;
    printf("enter the radius of circle : ");
    scanf("%f", &radius);
    printf("the area of circle is %.2f\n", 3.14*radius*radius);

    // Take marks in three subjects and print the average
    int marks_english,marks_science,marks_sst;

    printf("Enter your marks in English : ");
    scanf("%d", &marks_english);
    printf("Enter your marks in Science : ");
    scanf("%d", &marks_science);
    printf("Enter your marks in SST : ");
    scanf("%d", &marks_sst);

    float marks_average = (marks_english+marks_science+marks_sst)/3.0f;
    printf(" average of marks is %.1f\n",marks_average);

    return 0; 
}