#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i,key,a[5]= {14,33,27,10,31},n=5,j;
    for(i=0; i<n; i++)
    {
        key=a[i];
        j=i-1;
        while(j>=0&&key<a[j])
        {
            a[j+1]=a[j];
                j--;
        }
        a[j+1]=key;
    }
    printf("The unsorted array is :");
    for(i=0; i<n; i++)
    printf("%d\t",a[i]);
}
