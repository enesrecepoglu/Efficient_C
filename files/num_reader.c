#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *fp = fopen("number.txt", "r");
    char line[64];
    int arr[21];
    int count = 0;
    while((fgets(line, sizeof line, fp)) != NULL){ //fgets() reads a line from file stream and stores it in char arr.
        //printf("%s", line);
        arr[count++] = atoi(line);
    }
    //printf("\n");
    printf("lines number: %d\n", count);
    for(int i = 0; i < 21; i++){
        printf("%d\n", arr[i]);
    }
    return EXIT_SUCCESS;
}