#include<stdio.h>
struct employe{
char ch[20];
int id;
float salary;
}em1,em2;
main()
{
	printf("enter 1st employee datails\n");
	scanf("%s %d %f",&em1.ch,&em1.id,&em1.salary);
	printf("%s %d %f ",em1.ch,em1.id,em1.salary);
	printf("\nenter 2nd employee details\n");
	scanf("%s %d %f",&em1.ch,&em1.id,&em1.salary);
	printf("%s %d %f ",em1.ch,em1.id,em1.salary);
}
