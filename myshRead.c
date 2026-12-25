#include <stdio.h>
#include <stdlib.h>
#include "shellFunctions.h"

#define RL_BUFFSIZE 1024
string *mysh_read_line() {
    size_t buffsize = RL_BUFFSIZE;
    string *output = malloc(sizeof(string));
    if (!output) {
        perror("Error allocating memory");
        exit(EXIT_FAILURE);
    }
    output->s = malloc(sizeof(char)*buffsize);
    if (!output->s) {
        free(output);
        perror("Error allocating memory");
        exit(EXIT_FAILURE);
    }
    int c = getchar();
    size_t i = 0;
    while ((c != EOF) && (c != '\n')) {
        if (i >= buffsize) {
            buffsize += RL_BUFFSIZE;
            output->s = realloc(output->s, buffsize);
            if (!output->s) {
                free(output);
                perror("Error reallocating memory");
                exit(EXIT_FAILURE);
            }
        }
        output->s[i++] = c;
        c = getchar();
    }
    output->s[i] = '\0';
    output->len = i;
    return output;
}

void freeString(string *in) {
    free(in->s);
    free(in);
}
