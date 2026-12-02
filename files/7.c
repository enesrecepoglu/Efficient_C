#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *fp = fopen("output.bin", "wb");
    unsigned char bytes[6] = {5, 47,0, 88, 255,12};

    if(fp == NULL){
        printf("Error while opening file.\n");
        return EXIT_FAILURE;
    }

    fwrite(bytes, sizeof(char), 6, fp);
    fclose(fp);
    return EXIT_SUCCESS;
}