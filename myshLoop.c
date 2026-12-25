#include <stdio.h>
#include "shellFunctions.h"


void mysh_loop() {
    while (1) {
        printf(">");
        string *input = mysh_read_line();
        string_list *commands = mysh_tokens(input);
        free_string_list(commands);
        free_string(input);
    }
}