//Insert an element in a sorted array at the appropriate position.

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

    int value;

    printf("enter the value you want to insert: ");  //input taking the value which we want to insert
    scanf("%d",&value);

    int position = -1;
    int i;

    for(i = 0 ; i < size ; i++){     //loop to find the position of the new value we want to insert
        if(array[i] > value){
            position = i;
            break;
        }
    }

    if(position == -1){    //it will execute only if the value we want to insert is greater than all the values in the array
        position = size;
    }

    for(i = size ; i > position ; i--){    //loop to shift element to make space for the new one
        array[i] = array[i - 1];
    }

    array[position] = value;
    size++;                         //increasing the size of the array by 1

    for(i = 0 ; i < size ; i++){   //loop to print new array with value inserted
        printf("%d ",array[i]);
    }

    return 0; 
}                                        //end