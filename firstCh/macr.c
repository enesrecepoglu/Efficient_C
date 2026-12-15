#include <stdio.h>

#define MAX(a,b) (((a) > (b)) ? (a) : (b))

int main(){
    //MAX(10, 20) -> (((10) > (20)) ? (10) : (20))
    printf("%d\n",MAX(10, 20));
    printf("%d\n",MAX(10, "Hello"));// it will not throw an error only in compilation stage

}