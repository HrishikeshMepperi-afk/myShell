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
        //resizes the buffer holding user input if it exceeds 1024
        if (i >= buffsize) {
            buffsize += RL_BUFFSIZE;
            output->s = realloc(output->s, buffsize);
            if (!output->s) {
                free(output);
                perror("Error reallocating memory");
                exit(EXIT_FAILURE);
            }
        }
        //put c in our string
        output->s[i++] = (char)c;
        c = getchar();
    }
    //ends it all with \0
    output->s[i] = '\0';
    output->len = i;
    return output;
}

void free_string(string *in) {
    free(in->s);
    free(in);
}
