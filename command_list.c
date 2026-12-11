#include<stdbool.h>
#include<string.h>
#include "globals.h"


bool is_custom_command(char* command) {
    int overall_commands = length_of_shell_commands();

    char copy_command[4096];
    
    strcpy(copy_command, command);

    char* token = strtok(copy_command, " ");

    for(int i = 0; i < overall_commands; i++) {
        if(strcmp(token, commands[i]) == 0) {
            return true;
        }
    }

    return false;
}

char* args(char* command) {

    char copy_command[4096];
        
    strcpy(copy_command, command);

    char* token = strtok(copy_command, " ");
    token = strtok(NULL, " ");

    return token;
}