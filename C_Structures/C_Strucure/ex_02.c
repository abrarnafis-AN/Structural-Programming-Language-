#include<stdio.h>
#include<string.h>
struct structure {
    int num;
    char Letter;
    char String[20];

};
int main()
{
    struct structure s1;
    s1.num= 9;
    s1.Letter='A';
    strcpy(s1.String, "Abrar Mohammad");
    printf("STRUCTURE:-\n");
    printf("num : %d\n",s1.num);
    printf("Letter : %c\n",s1.Letter);
    printf("String is : %s\n",s1.String);

}
