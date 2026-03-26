#include <stdio.h>
#include "function.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;

    printf("enter num of elements: ");
    scanf("%d", &n);

    ptr = (int*)malloc(n * sizeof(int));
    if(ptr == NULL){
     printf("Memory allocation failed!\n");
     return 1;
    }

printf("Enter Value: ");
for(i=0; i<n; i++){
    scanf("%d", ptr + i);
}
printf("Output:");
displayData(ptr, n);

free(ptr);

return 0;
}
