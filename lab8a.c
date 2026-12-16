#include <stdio.h>
void main()
{
char fname[50],lname[10],name[100];
int i=0,j=0,len=0,limit;
printf("enter the first name");
scanf("%s",fname);
printf("enter the last name");
scanf("%s",lname);
printf("enter the wristband character limit");
scanf("%d",&limit);
while(fname[i]!='\0')
{
name[i]=fname[i];
i++;
}
name[i]=' ';
i++;
while(lname[j]!='\0')
{
name[i]=lname[j];
i++;
j++;
}
name[i]='\0';
while(name[len]!='\0')
{
len++;
}
printf("combined name %s:",name);
printf("length of name %d",len);
if(len<limit)
{
printf("name fits on wristband");
}
else
{
printf("name exceeds wristband limit");
}
}
