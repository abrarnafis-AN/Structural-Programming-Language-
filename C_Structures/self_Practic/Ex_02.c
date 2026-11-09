#include<stdio.h>
struct person{
     int age;
     int salary;

};
 int main(){

    struct person p1;
    printf("Enter Age:");
    scanf("%d",&p1.age);
    printf("Enter Salary:");
    scanf("%d",&p1.salary);
    printf("INFORMATION OF THE PERSON IS:\n");
    printf("Age is %d\n", p1.age);
    printf("Salary is:%d", p1.salary);
}
