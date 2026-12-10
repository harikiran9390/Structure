#include<stdio.h>
struct syudent{
	char n[20];
	int r;
	float m;
	
}st1,st2;
void marks(float m);
main()
{
	printf("Enter 1st student details\n");
	scanf("%s%d%f",&st1.n,&st1.r,&st1.m);
	marks(st1.m);
	printf("\nEnter 2nd student details\n");
	scanf("%s%d%f",&st2.n,&st2.r,&st2.m);
	marks(st2.m);
	
}
void marks(float m)
{
	if(m>500)
	{
		printf("A Grade");
	}
	else
	{
		printf("B Grade");
	}
}
