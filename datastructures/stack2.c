#include<stdio.h>
#include<stdlib.h>
int main(){
	int stack[500],i,j,option=0,n,top=-1;
	printf("enter size:");
	scanf("%d",&n);
	while(option!=4){
		printf("\nchoose one from below:");
		printf("\npush\npop\npeek");
		scanf("%d",&option);
		switch(option){
			case 1:
				push();
				break;
				case 2:
					pop();
					break;
					case 3:
					peek();
					break;
					default :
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
		top=top+1;
		stack[top]=value;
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
int peek(int top,int n,int stack[]){
	int i;
	for(i=top;i>=0;i--)
	{
		printf("%d\n",stack[i]);
	}
	if(top==-1)
	{
		printf("\nstack is empyty\n");
	}
}
