#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "shellFunctions.h"

#define TK_BUFFSIZE 64
#define DELIMS " \t\r\n\a"
string_list *mysh_tokens(string *input) {
    size_t buffsize = TK_BUFFSIZE;
    string_list *tokens = malloc(sizeof(string_list));
    if (!tokens) {
        perror("ERROR: malloc failed");
        exit(EXIT_FAILURE);
    }
    tokens->token_l = malloc(sizeof(char *)*buffsize);
    char *token = strtok(input->s, DELIMS);
    size_t i = 0;
    while (token != NULL) {
        if (i >= buffsize) {
            buffsize += TK_BUFFSIZE;
            tokens->token_l = realloc(tokens->token_l, buffsize * sizeof(char *));
            if (!tokens) {
                perror("ERROR: realloc failed");
                exit(EXIT_FAILURE);
            }
        }
        tokens->token_l[i++] = token;
        token = strtok(NULL, DELIMS);
    }
    tokens->token_l[i] = NULL;
    tokens->len = i;
    return tokens;
}

void free_string_list(string_list *tokens) {
    if (tokens) {
        free(tokens->token_l);
        tokens->token_l = NULL;
        tokens->len = 0;
    }
    free(tokens);
}