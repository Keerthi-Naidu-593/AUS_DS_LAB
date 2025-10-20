#include<stdio.h>
struct book{
	char bookname;
	int bookid;
	struct book* next;
}b1;
int main()
{
	
b1.bookname="hello";
b1.bookid=90;
b1.next=;
printf("%s",b1.next->bookname);
}

