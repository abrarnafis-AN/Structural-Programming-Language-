#include<stdio.h>
int main(){
/*int nums[5] = {10, 20, 30, 40, 50};*/
 int nums[5];
 for(int i=0;i<5;i++){
 printf("Enter number %d:",i+1);
 scanf("%d",&nums[i]);

 }
int sum = 0;
for (int i = 0; i < 5; i++) {
    sum += nums[i];
}
float average = (float)sum / 5;
printf("Sum = %d\nAverage = %.2f", sum, average);
}
