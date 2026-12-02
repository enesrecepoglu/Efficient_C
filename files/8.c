#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *fp = fopen("output.bin", "rb");
    unsigned char c;
    if(fp == NULL){
        printf("Error while opening a file.\n");
        return EXIT_FAILURE;
    }
    while(fread(&c, sizeof(char), 1, fp) > 0){
        printf("%d\n",c);
    }
    fclose(fp);
}