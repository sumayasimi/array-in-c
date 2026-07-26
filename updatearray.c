#include<stdio.h>
int main ()
{
    int arr[5]={10,20,30,40,50};

    int index, newValue;

    printf("Enter index: ");
    scanf("%d", &index);

    printf("Enter your new Value: ");
    scanf("%d", &newValue);

    if(index>=0 && index<5){
        arr[index] = newValue;

        printf("Updated Array: ");
        for(int i =0; i<5; i++){
            printf("%d ", arr[i]);
        }
    }
    else{
        printf("Invalid Index.");
    }
}
