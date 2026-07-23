#include<stdio.h>
int main()
{
    int n,s=0;
    printf("Enter array size: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter your number:\n");
    for(int i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(int i=0; i<n; i++)
    {
        s= s+a[i];
    }
     printf("Sum = %d", s);

    float avg = s/n;

    printf("\nAverage = %.3f", avg);


}

