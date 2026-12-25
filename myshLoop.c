#include "shellFunctions.h"

void mysh_loop() {
    while (1) {
        string *input = mysh_read_line();
        free_string(input);
    }
}