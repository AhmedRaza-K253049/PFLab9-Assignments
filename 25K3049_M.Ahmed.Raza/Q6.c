#include <stdio.h>
void inputAttendence(int array[4][5]){
    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 5; j++){
            printf("Enter attendence for student %d class %d: ", i + 1, j + 1);
            scanf("%d", &array[i][j]);
        }
    }
}
void calculateAttendence(int array[4][5]){
    float sum, attendence;
    for(int i = 0; i < 4; i++){
        sum = 0;
        for(int j = 0; j < 5; j++){
            if(array[i][j] == 1){
                sum++;
            }
        }
        attendence = (sum / 5) * 100;
        if(attendence < 75){
            printf("Attendence Warning for Student %d\n", i + 1);
        }
    }
}
int main(){
    int arr[4][5];
    inputAttendence(arr);
    calculateAttendence(arr);
}