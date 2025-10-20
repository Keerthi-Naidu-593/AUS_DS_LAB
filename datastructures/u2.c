#include<stdio.h>
struct car{
	int carno;
	char colour[10];
	char num[10];
};
int main()
{
struct car c2;
	struct car c1={101,"red","2014B12"};
	 c2= c1;
	printf("c1 details:");
	printf("car no-%d \ncolour-%s \nnum-%s",c1.carno,c1.colour,c1.num);
	printf("\nc2 details:");
	printf("car no-%d \ncolour-%s \nnum-%s",c2.carno,c2.colour,c2.num);
	printf("\ncopying structure successful!");
}
