#include<stdio.h>
struct student{
	char n[];
	int r;
	int m;
}st1,st2;
void marks(float m)
{
	if(m>500)
	printf("A grade");
	else
	printf("B grade");
}
main()
{
	printf("Enter 1st student details ");
	scanf("%s%d%d",&st1.n,&st1.r,&st1.m);
	marks(st1.m);
	printf("Enter 2nd student details ");
	scanf("%s%d%d",&st2.n,&st2.r,&st2.m);
	marks(st2.m);
}
