#define _POSIX_C_SOURCE 200809L
#include <stdio.h>
#include <string.h>
#include <time.h>
#include <errno.h>
#include <sys/stat.h>
#include "file_info.h"
#include <stdbool.h>

static const char *file_type_name(mode_t m)
{
    if (S_ISREG(m))  return "regular file";
    if (S_ISDIR(m))  return "directory";
    if (S_ISLNK(m))  return "symbolic link";
    if (S_ISCHR(m))  return "character device";
    if (S_ISBLK(m))  return "block device";
    if (S_ISFIFO(m)) return "FIFO";
    if (S_ISSOCK(m)) return "socket";
    return "unknown";
}

static void format_time(time_t t, char *buf, size_t n)
{
    struct tm tmv;
    localtime_r(&t, &tmv);
    strftime(buf, n, "%Y-%m-%d %H:%M:%S", &tmv);
}
bool file_info(const char *path, const char *file_name)
{
    if (file_name == NULL || *file_name == '\0') {
        fprintf(stderr, "Usage: file_info <filename>\n");
        return false;
    }

    char full[1000];
    if (file_name[0] == '/' || path == NULL || *path == '\0')
        snprintf(full, sizeof full, "%s", file_name);          // absolute path
    else
        snprintf(full, sizeof full, "%s/%s", path, file_name); // relative to shell dir

    struct stat st;
    if (lstat(full, &st) != 0) {
        fprintf(stderr, "file_info: cannot access '%s': %s\n", full, strerror(errno));
        return false;
    }

    char perms[10] = "---------";
    const char *rwx = "rwxrwxrwx";
    for (int i = 0; i < 9; i++)
        if (st.st_mode & (1 << (8 - i)))
            perms[i] = rwx[i];

    char mtime[32], atime[32], ctime_s[32];
    format_time(st.st_mtime, mtime, sizeof mtime);
    format_time(st.st_atime, atime, sizeof atime);
    format_time(st.st_ctime, ctime_s, sizeof ctime_s);

    printf("File:        %s\n", path);
    printf("Type:        %s\n", file_type_name(st.st_mode));
    printf("Size:        %lld bytes\n", (long long)st.st_size);
    printf("Permissions: %s (%04o)\n", perms, (unsigned)(st.st_mode & 07777));
    printf("Owner UID:   %u\n", (unsigned)st.st_uid);
    printf("Group GID:   %u\n", (unsigned)st.st_gid);
    printf("Inode:       %llu\n", (unsigned long long)st.st_ino);
    printf("Links:       %lu\n", (unsigned long)st.st_nlink);
    printf("Modified:    %s\n", mtime);
    printf("Accessed:    %s\n", atime);
    printf("Changed:     %s\n", ctime_s);
    return true;
}
