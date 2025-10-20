//create a structure named as employee ,members=empid,empname,empaddress,empmail,empsalary,empphone,empdept//
//for n employess
#include<stdio.h>
struct employee{
	int empid;
	char empname[20];
char empaddress[20];
char	empmail[20];
int	empsalary;
char	empphone[10];
	char empdept[10];
	
};
int main()
{
	struct employee s[3];
	int i;
	for(i=0;i<3;i++)
	{
		printf("enter empid,empname,empaddress,empmail,empsalary,empphone,empdept of emp %d:",i+1);
		scanf("%d %s %s %s %d %s %s",&s[i].empid,&s[i].empname,&s[i].empaddress,&s[i].empmail,&s[i].empsalary,&s[i].empphone,&s[i].empdept);
		printf("emp details: empid==%d\nempname=%s\nempaddress=%s\nempmail=%s\nempsalary=%d\nempphone=%s\nempdept=%s\n",s[i].empid,s[i].empname,s[i].empaddress,s[i].empmail,s[i].empsalary,s[i].empphone,s[i].empdept);	
	}
}
