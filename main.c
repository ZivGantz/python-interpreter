#include <stdio.h>
#include <string.h>
#include "tokenizer.h"
#include "TokenizerHelper.h"

#define MAX_INPUT_LENGTH 50

int main(int argc, char *argv[] )
{   



    char arr[MAX_INPUT_LENGTH];
    printf(">>>");
    fgets(arr,sizeof(arr),stdin);
    
    char *newline = strchr(arr, '\n');
    if (newline) {
    *newline = '\0';
    }

    while(true)
    {
    

    printf("%s\n", arr);

    trimWhiteSpace(arr);

    printf("%s\n", arr);

    printf(">>>");
    fgets(arr,sizeof(arr),stdin);
    
    char *newline = strchr(arr, '\n');
    if (newline) {
    *newline = '\0';
    }
    }

     

    
}