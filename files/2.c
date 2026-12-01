#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *fp = fopen("hello.txt", "r");
    int ch;
    if (fp == NULL){
        printf("Error while opening a file.\n");
        return EXIT_FAILURE;
    }
    while((ch=fgetc(fp)) != EOF){
        printf("%c", ch);
    }
    return EXIT_SUCCESS;
}