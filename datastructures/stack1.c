#include<stdio.h>
#include<stdlib.h>
int main(){
	int stack[50],option=0,n,top=-1;
	printf("enter no of elements in stack:");
	scanf("%d",&n);

	while(option!=5)
	{
		printf("1.push\n 2.pop\n 3.peek\n");
		printf("enter the option:");
		scanf("%d",&option);
		switch(option)
		{
			case 1:
				push(top,n,stack);
				break;
			case 2:
				pop(top,n);
				break;
			
			case 3:
				peek(top,stack);
				break;
		default:
			printf("invalid");
		}
	}
}
int push(int top,int n,int stack[])
{
	if(top==n)
	{
		printf("\noverflow\n");
	}
	else{
		int value;
		printf("enter the value:");
		scanf("%d",&value);
		stack[++top]=value;
		printf("pushed value into stack");
	}
}
int pop(int top,int n){
	if(top==-1){
		printf("\nstack is empty\n");
	}
	else{
		top=top-1;
	}
}
int peek(int top,int stack[]){
	int i;
	if(top==-1)
	{
		printf("\nstack is empyty\n");
	}
	else{
	for(i=top;i>=0;i--)
	{
		printf("%d\n",stack[i]);
	}
}
}
