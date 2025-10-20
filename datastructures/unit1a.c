#include<stdio.h>
struct student{
int rn,total;
char name[10];
int mark[5];
float avg;
};
int main()
{
struct student s[2]; 
int i,j;
printf("Enter Students details");
for(i=0;i<2;i++)
{
printf("\nEnter Student name: ");
scanf("%s",&s[i].name);
printf("Enter Student Roll Number: ");
scanf("%d",&s[i].rn);
printf("Enter Student 3 subject's marks: ");
s[i].total=0;
for(j=0;j<3;j++){

scanf("%d",&s[i].mark[j]);
s[i].total = s[i].total+ s[i].mark[j];
s[i].avg=s[i].total/3;
}
}
printf("Students details");
for(i=0;i<2;i++)
{
printf("\nStudent's Roll no:%d", s[i].rn);
printf("\nStudent's Name:%s", s[i].name);
printf("\nStudent's Total Marks:%d", s[i].total);
printf("\nStudent's Average Marks:%.2f", s[i].avg);
}

}
