#include<stdio.h>
#include<string.h>
struct student
{
	char name[25];
	int m1,m2,m3,total;
};
int main(int argc,char *argv[])
{
	struct student s1;
if(argc>=5){
	strcpy(s1.name,argv[1]);
	s1.m1=atoi(argv[2]);
	s1.m2=atoi(argv[3]);
	s1.m3=atoi(argv[4]);
	s1.total=s1.m1+s1.m2+s1.m3;
	printf("%s %d",s1.name,s1.total);
}
else {
	printf("\nplease provide atleast 5 args");
}

	return 0;
}

