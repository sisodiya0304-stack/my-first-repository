#include <stdio.h>
int main(){
    const int price= 100;
    const int quantity= 5;
    int total=price*quantity;
    printf("price=%d\n", price);
    printf("quantity=%d\n", quantity);
    printf("total price=%d\n", total);
    return 0;
}