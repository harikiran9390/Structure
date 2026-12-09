
#include<stdio.h>
struct student{
	char n[20];
	int r;
	int marks;
};
main()
{
	int i,max=0,n;
	struct student st[50];
	printf("Enter number of student details");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("Enter %d student details",i+1);
		scanf("%s%d%d",&st[i].n,&st[i].r,&st[i].marks);
	}
	for(i=0;i<n;i++)
	{
		if(st[i].marks>st[max].marks)
		{
			max=st[i].marks;
		}
	}
	printf("%s %d %d",st[max].n,st[max].r,max);
}
