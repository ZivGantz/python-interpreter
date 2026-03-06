
#ifndef TOKEN_H
#define TOKEN_H

 

// the types of token
typedef enum{
    ERROR = -1, // illigal characters when not in a string like &, @
    NUM, // 1 4 9
    VAR, // x , y, idx
    OP, // + - * /  
    STRING, // "hello" 'hello world'
    CONDITION, // == != > >=
    EQUAL, // =
    RPAREN, // )
    LPAREN, // (
    EOT // a token at the end of a token array in the input, i

} TokenType;

typedef struct
{
    TokenType tokenType;
    char* token;
} Token;


#endif