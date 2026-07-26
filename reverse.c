#include<stdio.h>
int main ()
{
    int size;
    printf("Enter your array size: ");
    scanf("%d", &size);

    int i,num[size];
    for(i=0;i<size;i++){
        scanf("%d", &num[i]);
    }
    printf("Your Array: ");
    for(i=0;i<size;i++){
        printf("%d ", num[i]);
    }
    printf("\nReversed Array: ");
    for(i=size-1;i>=0;i--){
        printf("%d ", num[i]);
    }

    return 0;
}
