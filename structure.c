//create a structure and ask 3 employee id,name,salary, sort them out based on 
//their salary which is between 100-300.
#include <stdio.h>
struct employee
{
    int id;
    char name[50];
    float salary;
};
int main(){
    struct employee e[3];
    int i, c;
    //Inputing Data
    for ( i = 0; i < 3; i++)
    {
        printf("Enter ID: ");
        scanf("%d", &e[i].id);
        printf("Enter Name: ");
        scanf("%s", &e[i].name);
        printf("Enter Salary: ");
        scanf("%f", &e[i].salary);
    }
    //Sorting employees based on salary
    for ( i = 0; i < 3; i++)
    {
        if(e[i].salary>100 && e[i].salary<300){
            printf("ID: %d \n", e[i].id);
            printf("Name: %s \n", e[i].name);
            printf("Salary: %.2f \n", e[i].salary);
        }
    }
    return 0;
    
    
}
