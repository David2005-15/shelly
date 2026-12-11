#include "create_directory.h"
#include <stdio.h>
#include <string.h>
#include <sys/stat.h>

void create_directory(char* path, char* folder_name) {
    if (folder_name == NULL || path == NULL || path[0] == '\0') {
        printf("Missing directory name\n");
        return;
    }

    char new_path[4096];

    if (*folder_name == '\0') {
        printf("Missing directory name\n");
        return;
    }

    int length = snprintf(
        new_path,
        sizeof(new_path),
        "%s%s%s",
        path,
        path[strlen(path) - 1] == '/' ? "" : "/",
        folder_name
    );

    if (length < 0 || (size_t)length >= sizeof(new_path)) {
        printf("Path is too long\n");
        return;
    }

    if (mkdir(new_path, 0755) == 0) {
        printf("Directory created: %s\n", new_path);
        return;
    }

    perror("create_directory");
    return;
}