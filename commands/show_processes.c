#define _POSIX_C_SOURCE 200809L
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <dirent.h>
#include "show_processes.h"

static int is_number(const char *s)
{
    if (*s == '\0')
        return 0;
    for (; *s; s++)
        if (!isdigit((unsigned char)*s))
            return 0;
    return 1;
}

int show_processes()
{
    DIR *proc = opendir("/proc");
    if (proc == NULL) {
        perror("show_processes: cannot open /proc");
        return -1;
    }

    printf("%7s  %-5s  %s\n", "PID", "STATE", "NAME");

    int count = 0;
    struct dirent *e;
    while ((e = readdir(proc)) != NULL) {
        if (!is_number(e->d_name))
            continue;

        char stat_path[300];
        snprintf(stat_path, sizeof stat_path, "/proc/%s/stat", e->d_name);

        FILE *f = fopen(stat_path, "r");
        if (f == NULL)
            continue;          

        char buf[1024];
        if (fgets(buf, sizeof buf, f) != NULL) {
            char *open = strchr(buf, '(');
            char *close = strrchr(buf, ')');
            if (open != NULL && close != NULL && close > open) {
                *close = '\0';
                char state = close[2];
                printf("%7s  %-5c  %s\n", e->d_name, state, open + 1);
                count++;
            }
        }
        fclose(f);
    }
    closedir(proc);

    printf("\n%d processes\n", count);
    return count;
}
