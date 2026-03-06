#include "token.h"
#include <stdbool.h>
#include <ctype.h>
#include <stdlib.h>
#include <string.h>
#include "tokenizer.h"
#include "TokenizerHelper.h"

Token* tokenizer(char* input)
{
    if(!verifyUserInput)
        return false;
    
    trimWhiteSpace(input);    

    size_t inputLen = strlen(input); 

    Token *tokens = malloc(inputLen);
    size_t currTokenArrIndex = 0; // the index of the last token in the token array, so we know where in the tokens array to add the next token

    size_t tokenLength = 0; // the length of the current token that is being read from the input string
    size_t idx = 0; // the index we are in the char arr
    
    bool isInString = false; // checking if we are in a string


    char *runner = input; // making a runner in order to not change the input ptr
    
    while(*runner != '\0')
    {   
        char *currChar = runner;
        if(*currChar == '"' || *currChar == '\'')
        {
            isInString = !isInString;
            if(isInString)
            {
                size_t stringLen = strcspn(input+1,currChar);
                createNewToken(input,STRING,idx,idx+stringLen);
                currTokenArrIndex++;
            }
            continue;
        }

        TokenType tokenType = getType(*currChar);
        tokenLength++;

        TokenType nextTokenType = getType(*(currChar+1));
        if(tokenType != nextTokenType)
        {
            if(tokenType == VAR && nextTokenType == NUM)
            { }
            else if(tokenType == EQUAL && nextTokenType == CONDITION)
            { }
            else {
                createNewToken(input,tokenType,idx-tokenLength,idx);
                currTokenArrIndex++;
            }
             
        }


        runner++;
        idx++;
    }
    
    return tokens;
}

Token* createNewToken(char *input,TokenType type, size_t start, size_t end)
{
    Token *newToken = malloc(sizeof(Token));
    
    size_t tokenLen = (end-start)+1;

    newToken->token = malloc(tokenLen+1);

    strncpy(newToken->token,input+start,tokenLen);
    newToken->token[tokenLen] = '\0';

    return newToken; 
}