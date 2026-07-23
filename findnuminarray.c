#include<stdio.h>
int main()
{
    int a[5] = {10,20,30,40,50};
    int key,found=0,i;

    printf("Enter number to find: ");
    scanf("%d", &key);

    for( i =0; i<5;i++){
        if(a[i]==key){
            found=1;
            break;
        }
    }

    if(found){
        printf("%d number is found at  postion %d", key, i+1);
        printf("\n%d number is found at  index %d", key, i);
    }
    else{
        printf("%d number is not found", key);
    }
}
