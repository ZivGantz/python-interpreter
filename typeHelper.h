#ifndef TYPE_HELPER

#define TYPE_HELPER

#include "token.h"

bool isVar(char c) ; // checking if the char is a variable
bool isNum(char c); // checking if the char is a number
bool isOP(char c); // checking if the char is an operation
bool isCondition(char c); // checks if the char is a condition
TokenType getType(char c); // getting the type of the char

#endif