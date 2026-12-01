#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *fp = fopen("hello.txt", "r");
    int c = fgetc(fp);// fgetc() reads a single char from fp stream
    printf("%c\n", c);

    fclose(fp);
    return EXIT_SUCCESS;
}