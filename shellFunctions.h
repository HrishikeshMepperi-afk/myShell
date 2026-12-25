//
// Created by hrishikesh on 12/25/26.
//

#ifndef MYSHELL_SHELLFUNCTIONS_H
#define MYSHELL_SHELLFUNCTIONS_H
#include<stddef.h>

typedef struct {
    char *s;
    size_t len;
}string;
void free_string(string *in);

typedef struct {
    char **token_l;
    size_t len;
}string_list;
void free_string_list(string_list *in);

void mysh_loop();
string *mysh_read_line();
string_list *mysh_tokens(string *input);



#endif //MYSHELL_SHELLFUNCTIONS_H