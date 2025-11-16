#include <stdio.h>

void inputRuns(int *arr){
    for(int i = 0; i < 11; i++){
        printf("Enter runs for player %d: ", i + 1);
        scanf("%d", (arr + i));
    }
}

void calculate(int *arr){
    int sum = 0, highest = 0, index;
    float avg;
    for(int i = 0; i < 11; i++){
        sum += *(arr + i);
        if(*(arr + i) > highest){
            highest = *(arr + i);
            index = i;
        }
    }
    avg = sum / 11;
    printf("Highest Score is %d and is of player %d", highest, index + 1);
    printf("\nAverage runs is %.2f", avg);
}

int main(){
    int array[11];
    inputRuns(array);
    calculate(array);
}
