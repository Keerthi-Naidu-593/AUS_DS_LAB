#include<stdio.h>
#include<stdlib.h>
int rear=-1;
int front=-1;
void enqueue(int a[10],int n,int x)
{
	if(rear==n-1)
	{
		printf("queue is full");
	}
	else if(front==-1 && rear==-1)
	{
		front=0;
		rear=0;
		a[rear]=x;
	}
	else{
		rear+=1;
		a[rear]=x;
	}
}
void dequeue(int a[10],int n){
if(front==-1 && rear==-1)
{
	printf("queue is empty");
}
else if(front ==rear){
	int x;
	x=a[front];
	printf("deleted element %d",x);
	front=-1;
	rear=-1;
}
else{
	int x;
	x=a[front];
		printf("deleted element %d",x);
		front+=1;
		
}
}
void display(int a[10],int n){
	int i;
	if (rear==-1 &&front ==-1){
		printf("queue is empty");
	}
	else{
			printf("queue elements are:\n");
		for(i=front;i<=rear;i++)
		{
			printf("%d ",a[i]);
		}
	}
}
int main()
{
	int n,x,option;
	printf("enter the size of the queue:");
	scanf("%d",&n);
		int a[n];
	while(1){
	printf("\nMENU FOR STACK\n");
	printf("1.ENQUEUE\n2.DEQUEUE.\n3.DISPALY\n4.EXIT");
	printf("\nenter the option:");
	scanf("%d",&option);
	switch(option){
		case 1: 
		{
			printf("enter the value:");
			scanf("%d",&x);
			enqueue(a,n,x);
			break;
		}
		case 2:
			{
				dequeue(a,n);
				break;
			}
			case 3:
				{
				display(a,n);
				break;	
				}
				case 4:
					{
						exit(0);
					}
					default:
						printf("enter the right option!");
	}
	
}
	
}

