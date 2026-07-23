#include<stdio.h>
int main()

{

    int a[5]= {200,400,600,800,1000};

    int i,s =0;

    for(i=0; i<5; i++)
    {
        s= s+a[i];
    }

    printf("%d", s);
}
