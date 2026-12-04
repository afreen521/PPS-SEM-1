#include<stdio.h>
void main()
{
char s[20];
int i;
printf("enter youur name");
gets(s);
i=0;
while(s[i]!='\0')
{
i++;
}
puts(s);
printf("\n no of char in your name= %d",i);
}
