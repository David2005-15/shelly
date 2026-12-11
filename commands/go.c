#include "go.h"
#include <unistd.h>
#include <string.h>
#include <stdio.h>

int go(char* args, char* path) {
    if (args == NULL || path == NULL) {
        printf("Invalid argument\n");
        return 1;
    }

    char checking_path[4096];

    int length = snprintf(checking_path, sizeof(checking_path),
                          "%s%s", path, args);

    if (length < 0 || (size_t)length >= sizeof(checking_path)) {
        return 1;
    }

    int result = access(checking_path, F_OK);


    if (result == 0) {
        strcpy(path, checking_path);
        return 0;
    }
    printf("%s", strcat(args, " path not found\n"));
    return 1;
}