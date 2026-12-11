#include"show_files.h"
#include <stdio.h>
#include <dirent.h>


void show_files(char* directory) {
    DIR* dir = opendir(directory);

    if (dir == NULL) {
        perror("ls");
        return;
    }

    struct dirent* entry;

    while ((entry = readdir(dir)) != NULL) {
        if (entry->d_name[0] == '.') {
            continue;
        }

        printf("%s\n", entry->d_name);
    }

    closedir(dir);
}