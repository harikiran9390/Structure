#include<stdio.h>
struct student{
	char n[20];
	int r;
	float m;
}st1,st2;
char marks(float m);

char marks(float m)
{
	if(m>500)
	return 'A';
	else
	return 'B';
	
}
int main()
{
	printf("Enter 1st student details");
	scanf("%s%d%f",&st1.n,&st1.r,&st1.m);
	printf("%c", marks(st1.m));
		printf("\nEnter 1sty student details\n");
	scanf("%s%d%f",&st2.n,&st2.r,&st2.m);
	printf("%c", marks(st2.m));
	return 0;
}


