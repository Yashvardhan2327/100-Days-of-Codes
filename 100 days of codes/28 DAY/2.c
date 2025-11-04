//Read and print elements of a one-dimensional array.

#include<stdio.h>
int main(){

    int size;

    printf("enter the size of array: ");    //initializing the size of array(input)
    scanf("%d",&size);

    int array[size];

    for(int i = 0 ; i< size ; i++){         //loop for taking input to store in array
        printf("enter the %d value: ",i+1);
        scanf("%d",&array[i]);
    }

    printf("\n");

    for(int j = 0 ; j < size ; j++){     //loop for printing the stored values in array
        printf("%d ",array[j]);
    }

    return 0;
}                        //end 