//Find the digit that occurs the most times in an integer number.

#include <stdio.h>
int main(){

    char num[100];
    int count[10] = {0};
    int i, max = 0, result = 0;

    printf("enter the numbers: ");
    scanf("%s",&num);

    for(i = 0; num[i] != '\0'; i++){              //loop to count each digit occrance
        if(num[i] >= '0' && num[i] <= '9'){
            count[num[i] - '0']++;
        }
    }

    for(i = 0; i < 10; i++){  //loop to count which digit occur the most times
        if(count[i] > max){
            max = count[i];
            result = i;
        }
    }

    printf("%d\n", result);     //output
    return 0;
}                                   //end