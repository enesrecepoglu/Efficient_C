#include <stdio.h>
#include <stdlib.h>

void swap(int*, int*);//prototype for swap func. but we're passing by value not reference

int main(){
    int a = 21;
    int b = 17;
    printf("main before: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("main after:  a = %d, b = %d\n", a, b);
    /* You can notice in the executed(output) file that following output:
        main before: a = 21, b = 17
        In swap:     a = 17, b = 21
        ain after:  a = 17, b = 21
    */
    return EXIT_SUCCESS;
}
void swap(int *pa, int *pb){
    int temp = *pa;
    *pa = *pb;
    *pb = temp;
    /*
        Now it is passed by reference
    */ 
    printf("In swap:     a = %d, b = %d\n", *pa, *pb);
}