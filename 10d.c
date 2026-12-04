#include<stdio.h>
union details
{
char n[50],hadd[100],hosadd[30],cty[21],sta[38];
}a;
void main()
{
printf("enter your name");
scanf("%s",a.n);
printf("enter your hostal adress");
scanf("%s",&a.hosadd);
printf("enter your city");
scanf("%s",&a.cty);
printf("enter your state");
scanf("%s",&a.sta);
printf("enter your home address");
scanf("%s",&a.hadd);
printf("your address %s",a.hadd);
}
