#include<stdio.h>
#include<stdlib.h>
struct node *head;
struct node{
	int data;
	struct node *link;
};
int begin()
{
	int item;
	struct node *ptr;
head=NULL;
head=malloc(sizeof(struct node));
printf("enter value:");
scanf("%d",&item);
head->link=ptr;
ptr->data=item;
ptr->link=NULL;
printf("\n%d",ptr->data);
		
}
int last(){

	
	
	if(!head)
	{
		printf("meomory not allocated");
	}
	else if(head==NULL){
		printf("overflow");
		
	}
	else{
	int item;
		head=malloc(sizeof(struct node));
		printf("enter value:");
scanf("%d",&item);
		head->data=item;
		head->link=NULL;
	}
}
void deleteatbegin()
{
	if(head==NULL){
		printf("memory not allocated");
		begin();
	}
	else{
		int temp=head->link;
		head->link=NULL;
		
	}
}
int display(struct node *p)
{
while(p!=NULL){
	printf("\n%d",p->data);
p=p->link;
}
}


int main(){
	int choice;
	int item;
	while(choice<=5){	
	printf("\n1.insert at begin \n2.insert at last \n3.inser at random \n4.delete at begin \n5.exit");
	printf("\nenter the choice:");
	scanf("%d",&choice);
	
	switch(choice){
	
		case 1:
			{
				begin();
				break;
			}
				case 2:
			{
				last();
				break;
			}
			
			case 3:
				{
					display(head);
					break;
				}
				case 4:{
					deleteatbegin();
					break;
				}
				case 5:
			{
				exit(0);
			}
	
}

	
}
}

