//Check if a matrix is symmetric.

#include<stdio.h>
int main(){

    int row , columb;
 
    printf("enter the number of rows for matrix: ");       //input to initialize how many rows will be there in first array
    scanf("%d",&row);

    printf("enter the number of columbs for matrix: ");    //input to initialize how many columbs will be there in first array
    scanf("%d",&columb);

    int array[row][columb];

    for(int i = 0 ; i < row ; i++){          //loop to store the values in array given by the user
        for(int j = 0 ; j < columb ; j++){
            printf("enter the value: ");
            scanf("%d",&array[i][j]);
        }
    }

    int trans[row][columb];       //made new array to store transposed values

    for(int i = 0 ; i < row ; i++){      //loop to transpose the matrix
        for(int j = 0 ; j < columb ; j++){
            trans[i][j] = array[j][i];
        }
    }

    int output = 1;

    for(int i = 0 ; i < row ; i++){              //loop to check if the enter matrix is symmetric
        for(int j = 0 ; j < columb ; j++){        
            if(trans[i][j] != array[i][j]){
                output = 0;
                break;
            }
        }
    }

    if(output == 1){              //condition so it only executes if the matrix is symmetric 
        printf("TRUE");  
    }
    else{
        printf("FALSE");    //this will be exected if the matrix is not matrix
    }
    
    return 0;
}                              //end