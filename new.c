#include<stdio.h>
struct student
{
int rollno;
char name[30];
float cgpa;
};
int main()
{
struct student st[3];
int i;
for(i=0;i<3;i++)
{
printf("enter rollno");
scanf("%d",&st[i].rollno);
printf("enter name");
scanf("%s",st[i].name);
printf("enter cgpa");
scanf("%f",&st[i].cgpa);
}
for(i=0;i<3;i++)
{
printf("rollno=%d",st[i].rollno);
printf("name=%s",st[i].name);
printf("cgpa=%f",st[i].cgpa);
}
return 0;
}
