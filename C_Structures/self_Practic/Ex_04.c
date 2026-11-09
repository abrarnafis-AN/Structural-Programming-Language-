#include<stdio.h>
 struct person
 {
    int age;
    int salary;
 };
  int main()
  {
      struct person p1[5];
      int i;

      for(i=0;i<5;i++)
      {
         printf("Enter information for Person %d:\n",i+1);
         printf("Enter Age :");
         scanf("%d",&p1[i].age);
         printf("Enter salary :");
         scanf("%d",&p1[i].salary);
      }
        for(i=0;i<5;i++)
        {
            printf("INFORMATION FOR THE PERSON %d\n",i+1);
            printf("Age: %d\n",p1[i].age);
            printf("Salary: %d\n",p1[i].salary);
        }
  }
