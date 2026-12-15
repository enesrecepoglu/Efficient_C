#include <stdio.h>

//Macros don't make type checking sadly
#define nthElmAddr(base,elemSize,index) \
        ((char*)base + (index * elemSize))


int main(){
    char *str = "Hello, world";
    printf("%s\n",nthElmAddr(str, 1, 4));
}