//WAP to input 2 numbers and perform addition,subtration, multiplication, division.
#include<stdio.h>

int main(){
    int sum,diff,product;
    float a,b,div;
    printf("enter first no:");
    scanf("%f",&a);
    printf("enter second no:");
    scanf("%f",&b);
    sum = a+b;
    diff = a-b;
    product = a*b;
    div = a/b;
    printf("sum is:%d\n",sum);
    printf("diff is:%d\n",diff);
    printf("product is:%d\n",product);
    printf("div is:%.2f\n",div);
    
    return 0;
}