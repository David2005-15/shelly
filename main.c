#include<stdio.h>
#include<stdbool.h>
#include<string.h>
#include "undefined.h"
#include "command_list.h"
#include "handle_command.h";

int main() {
    char command[50];

    char current_path[4096] = "/";

    while(true) {
        printf("%s> ", current_path);
        fgets(command, sizeof(command), stdin);
        command[strcspn(command, "\n")] = '\0';
        
        handle_command(command, current_path);
    }
}