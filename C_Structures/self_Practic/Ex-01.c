#include<stdio.h>
struct person{
    int age;
    float salary;


};
int main()
{
    struct person p1,p2;
    p1.age = 25;
    p1.salary= 75000.50;
    printf("age is : %d\n", p1.age);
    printf("salary is : %f\n", p1.salary);
}
