# include <stdio.h>

void hospitalStatus(int array[3][5]){
    int (*ptr)[5] = array;
    int occupied = 0, empty = 0;
    for(int i = 0; i < 3;i++){
        empty = 0;
        occupied = 0;
        for(int j = 0;j < 5; j++){
            if ((*(ptr + i))[j] == 0){
                empty += 1;
            }else{
                occupied += 1;
            }
        }
        switch(i){
            case (0):
                printf("General Ward has %d empty beds and %d taken beds\n", empty, occupied);
                break;
            case (1):
                printf("ICU Ward has %d empty beds and %d taken beds\n", empty, occupied);
                break;
            case (2):
                printf("Private Ward has %d empty beds and %d taken beds\n", empty, occupied);
                break;
        }
    }
}

int main(){
    int hospital[3][5] = { {0,1,0,1,0}, {1,0,1,0,1}, {0,1,0,1,0} };
    hospitalStatus(hospital);
}