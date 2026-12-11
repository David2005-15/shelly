#include "globals.h"


char commands[][20] = {
    "go",
    "show_files",
    "create_directory"
};

int length_of_shell_commands() {
    return sizeof(commands) / 20;
}