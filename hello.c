
#include<stdio.h>

void main () {
int a=5,b=6,c=9;
printf("enter three number\n");
scanf("%d %d %d",&a,&b,&c);
if(a>=b && a>=c)
printf("a is greatest\n");
else if(b>=a && b>=c)
printf("b is greatest\n");
else
printf("c is greatest\n");
}
return 0;
}
























