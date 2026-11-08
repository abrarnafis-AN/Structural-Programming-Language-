#include<stdio.h>
struct structure {
    int num;
    char Letter;

};
int main(){
    struct structure s1, s2;
    s1.num= 17;
    s1.Letter='K';
    printf("STRUCTURE 1:-\n");
    printf("num : %d\n",s1.num);
    printf("Letter : %c\n",s1.Letter);

    s2.Letter='N';
    s2.num=19;
    printf("STRUCTURE 2:-\n");
    printf("num : %d\n",s2.num);
    printf("Letter : %c\n",s2.Letter);
    return 0;




}
