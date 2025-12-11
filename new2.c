#include<stdio.h>
struct employee{
int employee_id;
char employee_name[30];
float employee_salary;
};

int main(){
struct employee str[5];
int i;

for (i = 0; i<5;i++){
printf("enter employee id:");
scanf("%d",&str[i].employee_id);
printf("enter employee_name:");
scanf("%s",str[i].employee_name);
printf("enter employee salary:");
scanf("%f",&str[i].employee_salary);
}
for(i=0;i<5;i++){
printf("\nemployee_id = %d",str[i].employee_id);
printf("\nemployee_name = %s",str[i].employee_name);
printf("\nemployee_salary = %f",str[i].employee_salary);
}
return 0;
}
