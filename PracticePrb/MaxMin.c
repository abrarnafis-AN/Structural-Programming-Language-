#include<stdio.h>
int main(){
    //int nums[5] = {12, 4, 27, 8, 15};
    int nums[10];
    for(int i=0;i<10;i++){
    printf("Enter numbers %d:",i+1);
    scanf("%d",&nums[i]);
    }
int Max = nums[0], Min = nums[0];
for (int i = 1; i < 10; i++) {
    if (nums[i] > Max) Max = nums[i];
    if (nums[i] < Min) Min = nums[i];
}
printf("Max=%d Min=%d", Max, Min);

return 0;
}
