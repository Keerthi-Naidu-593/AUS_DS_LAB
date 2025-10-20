#include<stdio.h>

void mergesort(int a[],int l,int h)
{
	if(l<h)
	{
		int mid=(l+h)/2;
		mergesort(a,l,mid);
		mergesort(a,mid+1,h);
		merge(a,l,mid,h);
	}
}

int main()
{
	int n,i,a[n];
	printf("enter no.of elements:");
	scanf("%d",&n);
	printf("enter %d elements:",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("before sorting elements are: ");
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
	mergesort(a,0,n-1);
	printf("\nsorted array is:");
for(i=0;i<n;i++)
{
	printf("%d ",a[i]);
}
}
void merge(int a[],int l,int mid,int h)
{
	int i,j,k;
	int n1=mid-l+1;
	int n2=h-mid;
	int la[n1],ra[n2];
	for(i=0;i<n1;i++)
	{
		la[i]=a[l+i];
	}
	for(j=0;j<n2;j++)
	{
		ra[j]=a[mid+1+j];
	}
	 i = 0;
    j = 0;
    k = l;
    while (i < n1 && j < n2) {
        if (la[i] <= ra[j]) {
            a[k] = la[i];
            i++;
        }
        else {
            a[k] = ra[j];
            j++;
        }
        k++;
    }
    while (i < n1) {
        a[k] = la[i];
        i++;
        k++;
    }
    while (j < n2) {
        a[k] = ra[j];
        j++;
        k++;
    }
}

