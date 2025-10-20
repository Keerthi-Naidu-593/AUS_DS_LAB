#include<stdio.h>
union car{
	int carno;
	char carname[10];
};
int main()
{
union car c1;
		scanf("%d",&c1.carno);
	scanf("%s",&c1.carname);
	printf("carno =%d",c1.carno);
	printf("\ncar name=%s",c1.carname);

}
