#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *fp = fopen("quote.txt", "r");
    char str[1024];
    int line_count = 0;

    if(fp == NULL){
        printf("Error while opening.\n");
        return EXIT_FAILURE;
    }
    while((fgets(str, sizeof str, fp)) != NULL){
        printf("%d: %s", ++line_count, str);
    }
    printf("\n");
    fclose(fp);
    return EXIT_SUCCESS;
}