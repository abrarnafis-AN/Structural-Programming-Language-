#include<stdio.h>
//global structure
struct person{
     int age;
     int salary;

};
 int main(){

    struct person p1={30,120000};//local variable
    printf("Age is %d\n",p1.age);
    printf("salary is %d\n",p1.salary);
    struct person P2,P3;

    P2.age= 34;
    P2.salary=150000;
    P3 = P2;
    if (P2.age==P3.age && P2.salary==P3.salary){
        printf("They are equal");
    }
    else{
        printf("they aren't equal");
    }
    return 0;
}
