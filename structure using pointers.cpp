#include<stdio.h>
struct student{
	char n[20];
	int r;
	int m;
}st1;
main()
{
	struct student *p;
	printf("Enter 1st student details");
	scanf("%s%d%d",&st1.n,&st1.r,&st1.m);
	p=&st1;
	printf("\n%u\n",p);
	printf("%s %d %d ",p->n,p->r,p->m);
	
}
