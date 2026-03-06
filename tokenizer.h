#ifndef TOKENIZER_H

#define TOKENIZER_H

#include <stdbool.h>
#include "token.h"

bool isVar(char c) ; // checking if the char is a variable
bool isNum(char c); // checking if the char is a number
bool isOP(char c); // checking if the char is an operation
bool isCondition(char c); // checks if the char is a condition
TokenType getType(char c); // getting the type of the char
bool validParentheses(char *input); // checks if the parentheses are valid
bool validCharPair(char c1, TokenType t1, char c2, TokenType t2); // checks if the pair is valid
bool validString(char *input); // checks if its a valid string
bool verifyUserInput(char* input); // checking if the input is following syntax
Token* tokenizer(char* input); // tokenizes the input


#endif
