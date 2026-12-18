#include <stdio.h>
int main()
{
    int i,n,arr[10];
    printf("Enter the number of array elements :");
    scanf(" %d",&n);
    for(i=0;i<n;i++)
    {
        printf("Enter array Element A[%d]:",(i+1));
        scanf("%d",&arr[i]);
    }
    printf("The array Elements are : ");
    for(i=0;i<n;i++)
    {

        printf("%d  ",arr[i]);

    }
}
