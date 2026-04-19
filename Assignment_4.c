#include <stdio.h>
void main()
{
int bp;
float hra,ta,gs,ns,pt;
printf("Enter your basic pay\n");
scanf("%d",&bp);
hra=0.1*bp;
ta=0.05*bp;
gs=bp+hra+ta;
pt=0.02*gs;
ns=gs-pt;
printf("Your basic pay= Rs.%d\n",bp);
printf("Your house rental allowance= Rs.%f\n",hra);
printf("Your leave travel allowance= Rs.%f\n",ta);
printf("Your gross salary= Rs.%f\n",gs);
printf("The professional tax= Rs.%f\n",pt);
printf("Your net salary = Rs.%f\n",ns);
}
