#include "undefined.h";
#include<string.h>;
#include<stdio.h>;


void undefined(char* command) {
    char fixed_command[1024] = "";

    for(int i = 0; command[i] != '\0'; i++) {
        fixed_command[i] = command[i];
    }

    char not_found[1024] = " command not found in command list. Get the command list on some website";

    printf("%s\n", strcat(fixed_command, not_found));
}