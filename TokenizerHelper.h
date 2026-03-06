#ifndef TOKENIZER_HELPER

#define TOKENIZER_HELPER

#include "token.h"
#include <stdbool.h>

bool validParentheses(char *input); // checks if the parentheses are valid
bool validCharPair(char c1, TokenType t1, char c2, TokenType t2); // checks if the pair is valid
bool validString(char *input); // checks if its a valid string
bool verifyUserInput(char* input); // checking if the input is following syntax
void trimWhiteSpace(char *input); // removes all white space except from inside the string

#endif