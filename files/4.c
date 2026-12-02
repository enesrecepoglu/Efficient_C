#include <stdio.h>
#include <stdlib.h>

int main(){
    char whale[255];
    float length;
    int mass;
    char line[255];
    FILE *fp = fopen("whales.txt", "r");

    if(fp == NULL){
        return EXIT_FAILURE;
    }
    while((fgets(line, sizeof line, fp)) != NULL){
        int matched = sscanf(line,"%s %f %d", whale, &length, &mass);
        if(matched == 3){
            printf("%s %.1f %d\n", whale, length, mass);
        }
    }
    return EXIT_SUCCESS;
}