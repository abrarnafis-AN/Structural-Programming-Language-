#include<stdio.h>
int main(){
    int nums[] = {10, 25, 30, 45, 50};
    printf("Enter number:", nums);
int target, found = 0;
scanf("%d", &target);
for (int i = 0; i < 5; i++) {
    if (nums[i] == target) {
        printf("Found at index %d", i);
       found = 1;
        break;
    }
}
if (!found) printf("Not found");

}
