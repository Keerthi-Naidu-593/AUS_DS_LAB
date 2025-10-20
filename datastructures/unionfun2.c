//write down a structure named as result members are roll no,sub1,sub2,sub3,total
//display n students using function total
#include<stdio.h>
struct result{
	int roll;
	int sub1,sub2,sub3;
	int total;
};
int total(struct result *s)
{

	int i;
	s[i].total=0;
	for(i=0;i<=1;i++){
 s[i].total+=s[i].sub1+s[i].sub2+s[i].sub3;
printf("\ntotal of %d student is %d",i+1,s[i].total);

}
}

void main()
{
	struct result s[2];
	int i;
	for (i=0;i<=1;i++)
	{
	printf("enter roll sub1,sub2,sub3:");
	scanf("%d %d %d %d",&s[i].roll,&s[i].sub1,&s[i].sub2,&s[i].sub3);
}
total(s);
	
}
