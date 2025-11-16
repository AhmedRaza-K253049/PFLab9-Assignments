#include <stdio.h>
void printData(void *ptr, char type){
    switch(type){
        case('i'):
            printf("Product ID is: %d", *(int *)ptr);
            break;
        case('f'):
            printf("\nPrice is is: %.2f", *(float *)ptr);
            break;
        case('c'):
            printf("\nCategory Code is: %c", *(char *)ptr);
            break;
    }
}
int main(){
    int productID = 57;
    float price = 59.99;
    char category = 'A';

    printData(&productID, 'i');
    printData(&price, 'f');
    printData(&category, 'c');
}