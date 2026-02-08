//WAP to enter users age and check whether he is eligible to vote or not.
#include<stdio.h>

int main(){
    int age;
    printf("enter age:");
    scanf("%d",&age);
    if(age>=18)
    {
        printf("eligible to vote");
    }else{
        printf("not eligible to vote");
    }
    return 0;
}