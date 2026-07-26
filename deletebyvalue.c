#include<stdio.h>
int main ()
{
    int arr[10]= {10,20,30,40,50};
    int size =5;
    int value;
    int found=-1;

    printf("Enter value to delete: ");
    scanf("%d", &value);

    //search the value
    for(int i=0;i<size; i++){
        if(arr[i]==value){
            found=i;
            break;
        }
    }

    if(found!=-1){
        for(int i=found; i<size-1; i++){
            arr[i]=arr[i+1];
        }
        size--;

        printf("Array After Deletion: ");
        for(int i =0; i<size;i++){
            printf("%d ", arr[i]);
        }
    }
    else{
        printf("Value not found.");
    }

}
