#include<stdio.h>
int main ()
{
    int arr[10]= {10,20,30,40,50};
    int size=5;
    int index;

    printf("Enter your index: ");
    scanf("%d", &index);

    if(index>=0 && index<size-1){
        for(int i = index; i<size-1;i++){
            arr[i] = arr[i+1];
        }
        size--;

        printf("Array After Deletion: ");
        for(int i =0; i<size;i++){
            printf("%d ", arr[i]);
        }
    }
    else{
        printf("Invalid Index.");
    }

    return 0;
}
