#include <stdio.h>
#include <string.h>
void main()
{
char str[20],s1[20],s2[20];
int ch,l;
printf("Enter 3 strings\n");
scanf("%s%s%s",&str,&s1,&s2);
printf("1)Length\n2)Copy\n3)Compare\n4)Concatenate\n5)Substring\n");
scanf("%d",&ch);
switch(ch)
{
case 1:
l=strlen(str);
printf("Length of string is %d\n",l);
break;
case 2:
printf("Copied string= %s", strcpy(s1,s2));
break;
case 3:
if(strcmp(s1,s2)==0)
printf("They are equal");
else
printf("Unequal\n");
break;
case 4:
strcat(s1,s2);
printf("Concatenated string- %s",s1);
break;
case 5:
if(strstr(s1,s2))
{
printf("Substring found\n");
}
else
{
printf("Substring not found\n");
}
break;
default:
printf("Invalid choice\n");
}
}
