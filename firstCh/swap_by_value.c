#include <stdio.h>
#include <stdlib.h>

void swap(int, int);//prototype for swap func. but we're passing by value not reference

int main(){
    int a = 21;
    int b = 17;
    printf("main: a = %d, b = %d\n", a, b);
    swap(a, b);
    printf("main: a = %d, b = %d\n", a, b);
    /* You can notice in the executed(output) file that following output:
        main: a = 21, b = 17
        swap: a = 17, b = 21
        main: a = 21, b = 17
    */
    return EXIT_SUCCESS;
}
void swap(int a, int b){
    int temp = a;
    a = b;
    b = temp;
    /*
        Notice that it's swapped only in this function scope only NOT in main scope because
        values are passed by value not by reference. So main and swap function each has a different
        variables called a and b
    */ 
    printf("swap: a = %d, b = %d\n", a, b);
}