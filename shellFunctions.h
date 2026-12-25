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
void mysh_loop();
string *mysh_read_line();



#endif //MYSHELL_SHELLFUNCTIONS_H