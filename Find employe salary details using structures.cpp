#include<stdio.h>
struct employe{
	char n[20];
	float salary;
};
main()
{
	int i,n;
	struct employe em[50];
	printf("Enter number of employe details");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("Enter%d employe details\n",i+1);
		scanf("%s %f",em[i].n,&em[i].salary);
	}
	for(i=0;i<n;i++)
	{
		if(em[i].salary>3000)
		{
			printf("%s %f\n",em[i].n,em[i].salary);
		}
		else
		printf("NILL");
	}
}
