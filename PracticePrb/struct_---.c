#include<stdio.h>
#include<string.h>
struct person
{
    char name[24];
    int age;
    int salary;
};
void display(struct person p){
    printf("Name: %s\n",p.name);
    printf("Age: %d\n",p.age);
    printf("Salary: %d\n",p.salary);

}
int main()
{
    struct person P1;
    strcpy(P1.name,"Akkas");
    P1.age=30;
    P1.salary= 89000;
    display(P1);
}
