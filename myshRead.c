#include <stdio.h>
#include <stdlib.h>
#include "shellFunctions.h"

#define RL_BUFFSIZE 1024
string *mysh_read_line() {
    size_t buffsize = RL_BUFFSIZE;
    string *input = malloc(sizeof(string));
    if (!input) {
        perror("Error allocating memory");
        exit(EXIT_FAILURE);
    }
    input->s = malloc(sizeof(char)*buffsize);
    if (!input->s) {
        free(input);
        perror("Error allocating memory");
        exit(EXIT_FAILURE);
    }
    int c = getchar();
    size_t i = 0;
    while ((c != EOF) && (c != '\n')) {
        //resizes the buffer holding user input if it exceeds 1024
        if (i >= buffsize) {
            buffsize += RL_BUFFSIZE;
            input->s = realloc(input->s, buffsize);
            if (!input->s) {
                free(input);
                perror("Error reallocating memory");
                exit(EXIT_FAILURE);
            }
        }
        //put c in our string
        input->s[i++] = (char)c;
        c = getchar();
    }
    //ends it all with \0
    input->s[i] = '\0';
    input->len = i;
    return input;
}

void free_string(string *in) {
    free(in->s);
    free(in);
}

int main() {
    string *input = mysh_read_line();
    printf("%s, %zu", input->s, input->len);
    free_string(input);
}
