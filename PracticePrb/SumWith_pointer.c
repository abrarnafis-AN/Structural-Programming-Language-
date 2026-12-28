#include<stdio.h>
int main()
{
    int sum=0;
    int arr[]={2,3,4,6};
    int *ptr =arr;
    for(int i=0;i<4;i++){
        sum += *(ptr+i);

    }
     printf("%d",sum);
}
