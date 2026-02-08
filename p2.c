//WAP to input 1 numbers and check whether the number is positive or negative.
#include<stdio.h>

int main(){
    int x;
    printf("enter any number:");
    scanf("%d",&x);
    if(x>0){
        printf("It is Positive");       
    }else if(x<0){
        printf("It is Negative");
    }else{
        printf("It is Zero");
    }
    return 0;

}

