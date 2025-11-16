#include <stdio.h>
void searchValue(int row, int col, char arr[row][col], char value){
    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            if(arr[i][j] == value){
                printf("Value found at row %d column %d", i + 1 ,j+ 1);
            }
        }
    }
}
int main(){
    int row, col;
    char value;
    printf("Enter rows of the array: ");
    scanf("%d", &row);
    printf("Enter col of the array: ");
    scanf("%d", &col);
    char array[row][col];
    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            scanf(" %c", &array[i][j]);
        }
    }
    printf("Enter value to search for: ");
    scanf(" %c", &value);
    searchValue(row, col, array, value);
}
