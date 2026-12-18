#include"handle_command.h";
#include"command_list.h";
#include"undefined.h";
#include <stdio.h>;
#include <string.h>;
#include <go.h>;
#include <show_files.h>;
#include <stdbool.h>
#include <create_directory.h>;
#include <file_info.h>;
#include <show_processes.h>;

void handle_command(char* command, char* path) {
    char copy[strlen(command) + 1];
    strcpy(copy, command);

    char* name = strtok(copy, " ");
    char* argument = strtok(NULL, " ");

    bool command_exists = is_custom_command(name);

    if (command_exists) {
        if (strcmp(name, "go") == 0) {
            if (argument == NULL) {
                printf("Missing path argument\n");
                return;
            }

            go(argument, path);
        }
        else if(strcmp(name, "file_info") == 0) {
            if(argument == NULL) {
                printf("Missing path argument\n");
                return;
            }

            file_info(path, argument);
        }
        else if(strcmp(name, "show_processes") == 0) {
            show_processes();
        }
        else if(strcmp(name, "show_files") == 0) {
            show_files(path);
        } else if(strcmp(name, "create_directory") == 0) {
            create_directory(path, argument);
        }
    } else {
        undefined(name);
    }
}