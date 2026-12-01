#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *fp = fopen("hello.txt", "r");// "r" means open a stream for reading

    if(fp == NULL){
        printf("Error while opening file.\n");
        return EXIT_FAILURE;
    }

    int c = fgetc(fp);// fgetc() reads a single char from fp stream
    printf("%c\n", c);

    fclose(fp);
    return EXIT_SUCCESS;
}