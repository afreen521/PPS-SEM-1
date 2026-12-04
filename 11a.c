#include<stdio.h>
struct student
{
int rno;
char name[20],branch[5],addr[50];
};
void main()
{
struct student s1;
printf("enter roll number");
scanf("%d",&s1.rno);
printf("enter name ");
scanf ("%s",&s1.name);
printf("enter your address \n");
scanf("%s",&s1.addr);
printf("enter branch \n");
scanf ("%s",&s1.branch);
printf("your details are\n");
printf("%d",s1.rno);
printf("\n %s",s1.name);
printf("\n %s",s1.branch);
printf("\n %s",s1.addr);
}
