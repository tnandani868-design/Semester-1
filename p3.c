//WAP to input a name and display it 10 times using loop.
#include<stdio.h>
int main(){
    char name[50];
    int i;
    printf("Enter a name:");
    scanf("%s", &name);
    for (i = 0; i < 10; i=i+1)
    {
        printf("%s\n", name);
    }
    
    return 0;
}