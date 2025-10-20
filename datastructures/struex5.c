//define a structure named circle to represent a circle with a radius ,
//write a c program to calculate area and perimeter of two circles and display result
#include<stdio.h>
struct circle{
	int radius;
	float perimeter;
	float area;
};
int main()
{
	struct circle c[2];
	int i;
	for(i=0;i<=1;i++)
	{
		printf("enter the radius:");
		scanf("%d",&c[i].radius);
		c[i].area=(float)3.14*c[i].radius*c[i].radius;
		c[i].perimeter=(float)2*3.14*c[i].radius;
	}
	for(i=0;i<=1;i++)
	{
		printf("\ncircle %d details",i+1);
		printf("\nradius is %d",c[i].radius);
		printf("\narea is %.2f",c[i].area);
		printf("\nperimeter is %.2f",c[i].perimeter);
	}
	
}
