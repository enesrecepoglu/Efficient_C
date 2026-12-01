#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *fp = fopen("number.txt", "r");
    char line[64];
    int count = 0;
    while((fgets(line, sizeof line, fp)) != NULL){
        printf("%s", line);
        ++count;
    }
    printf("\n");
    printf("lines number: %d\n", count);
    
    return EXIT_SUCCESS;
}