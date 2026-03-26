#include <stdio.h>
#include "func.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;

    printf("enter elements: ");
    scanf("%d", &n);

    ptr = (int*) malloc(n * sizeof(int));

    if(ptr == NULL){
        printf("memory allocation failed!\n");
        return 1;
    }

    printf("enter value:\n");
    for(i = 0; i < n; i++){
        scanf("%d", ptr + i);
    }

    printf("output: ");
    displayData(ptr, n);

    free(ptr);

    return 0;

}