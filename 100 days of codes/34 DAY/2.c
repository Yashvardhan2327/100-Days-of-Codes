//Delete an element from an array.

#include<stdio.h>
int main(){

    int size;

    printf("enter the size of array: ");      //input to declare the array size
    scanf("%d",&size);

    int array[size];

    for(int i = 0 ; i < size ; i++){           //loop to store value in array
        printf("enter the %d value: ",i+1);
        scanf("%d",&array[i]);
    }

    int position;

    printf("enter the position of element you want to delete: ");  //input position of the element you want to delete
    scanf("%d",&position);

    for(int i = position ; i < size -1  ; i++){     //loop to remove the element and shift the elemnt to the left
        array[i] = array[i + 1];
    }

    size--;   //decreasing the size of the array
  
    for(int i = 0 ; i < size ; i++){      //loop to print all the element of the array after removing the element
        printf("%d ",array[i]);
    }

    return 0;
}                        //end