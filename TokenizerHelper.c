#include "TokenizerHelper.h"
#include "typeHelper.h"
#include <stdlib.h>

void trimWhiteSpace(char *input)
{
    bool isInString = false;
    char *res = input;
    char *runner = input;

    while (*runner != '\0')
    {
        if (*runner == '"' || *runner == '\'')
        {
            isInString = !isInString;
            *res++ = *runner++;
            continue;
        }

        if (!isInString && *runner == ' ')
        {
            runner++;  
            continue;
        }

        *res++ = *runner++;
    }

    *res = '\0';
}

bool verifyUserInput(char* input)
{
    // checking if the pointer is null
    if(input == NULL)
        return false;

    // checking if the value NULL or nothing ('\0')    
    if(*input == '\0')   
        return false;
    
    // checking if the first character is a space
    if(*input == ' ')
        return false;
    
    if(getType(*input) == OP || getType(*input) == CONDITION)
        if(*input != '!' && *input != '-' && *input != '+')
            return false;
    
    char *start = input;
    
    while(*start != '\0')
    {
         
        char currChar = *start; // getting the current char
        
        if(currChar == ' '){
            start++;
            continue;
        }
        
        TokenType currType = getType(currChar); // getting the Type of the current char

        if(currType == OP || currType == CONDITION)
        {
            if(*(start+1) == '\0')
                return false;
        }

        char *nextChar = start+1;  // getting the next char
         
        
        if(*nextChar != '\0')
        {

            if(*nextChar == ' ')
            {
            start++;
            continue;
            }
            TokenType nextType = getType(*nextChar); // getting the Type of the next char
            // checking if its in the end of String

            bool validPair = validCharPair(currChar,currType,*nextChar,nextType);
            if(!validPair)
                return false;
        }
        else
            break;
        
        start++;

    }    

    if(validParentheses(input) && validString(input))
        return true;
    return false;
}

bool validCharPair(char c1, TokenType t1, char c2, TokenType t2)
{

     // if Type changed
    if(t1 == t2){
        if(t1 == OP && t2 == OP)
               {
                    if(c1 != c2)
                        return false;
               }
                
    }
    else
        {
            
            if(t1 == NUM && t2 == VAR)
                return false;
        }

    return true;
}

bool validString(char *input)
{
    bool isInString = false; // checking if we are in a string
    char startString = -1; // checking if the start of the string is the same as the end (" ')

    while(*input != '\0')
    {
        char currChar = *input;
        TokenType currType = getType(currChar);
        
        if(currType == ERROR && !isInString)
            return false;

        if(currChar == '\'' || currChar == '\"')
        {
            // start of a new string
            if(isInString == false){
                startString = currChar;
                isInString = true;
                input++;
                continue;
            }
            // closing a string
            else
            {   
                // checking if start of the string is same as the end ("hello world' -> false)
                if(currChar != startString)
                    return false;
                else{
                    isInString = false;
                    input++;
                    continue;
                }
                     
            }
        }

        if(isInString)
        {
            input++;
            continue;
        }  
        
        input++;
    }

    return true;
}

bool validParentheses(char *input)
{
    int rParenCounter = 0;
    int lParenCounter = 0;

    while(*input != '\0')
    {
        char currChar = *input;
        TokenType currType = getType(currChar);

        if (currType == RPAREN) rParenCounter++;
        if (currType == LPAREN) lParenCounter++;
        
        if(rParenCounter > 0 && lParenCounter > 0)
        {
            rParenCounter--;
            lParenCounter--;
        }

        if(lParenCounter == 0 && rParenCounter > 0)
            return false;

        input++;
    }

     if(rParenCounter == 0 && lParenCounter == 0)
        return true;

    return false;
}

bool isTokenChanged(TokenType t1, TokenType t2)
{
    
}