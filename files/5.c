#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *fp = fopen("output.txt", "w");
    int c = 32;

    if(fp == NULL){
        return EXIT_FAILURE;
    }

    fputc('B', fp);
    fputc('\n',fp);
    fprintf(fp, "c = %d\n", c);
    fputs("Hello, World!\n", fp);

    fclose(fp);
    return EXIT_SUCCESS;
}
