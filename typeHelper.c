#include "token.h"
#include <stdbool.h>
#include "typeHelper.h"
#include "ctype.h"

// @param: char c
// @return: TokenType
// @fn: checks which type is the char (NUM,VAR,RPAREN)
// @example: c = 'a' returns VAR
// @example: c = '4' return NUM
TokenType getType(char c)
{
    if(isVar(c))
        return VAR;
    if(isNum(c))
        return NUM;
    if(isOP(c))
        return OP;
    if(isCondition(c))
        return CONDITION;
    if(c == '=')
        return EQUAL;
    if(c == '(')
        return LPAREN;
    if(c == ')')
        return RPAREN;
    
    return ERROR;
}

// @param: char c
// @return: boolean
// @fn: checks if the char is a condition
// @example: c = 'a' returns false
// @example: c = '!' return true
bool isCondition(char c)
{
    if(c == '!' || c == '>' || c == '<')
        return true;
    return false;
}

// @param: char c
// @return: boolean
// @fn: checks if the char is a varialbe.
// @example: c = 'a' returns true
// @example: c = '4' return false
bool isVar(char c)
{
    if(isalpha(c))
        return true;
    return false;
}

// @param: char c
// @return: boolean
// @fn: checks if the char is a number
// @example: c = '1' returns true
// @example: c = 'd' return false
bool isNum(char c)
{
    if(c >= '0' && c <= '9')
        return true;
    return false;
}

// @param: char c
// @return: boolean
// @fn: checks if the char is an operation
// @example: c = '+' returns true
// @example: c = '*' returns true
// @example: c = 't' return false
bool isOP(char c)
{
    if(c == '+' || c == '-' || c == '*' || c == '/')
        return true;
    return false;
}