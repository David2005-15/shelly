# Shelly — Personal Shell Implementation

Shelly is a simple command-line shell written in C. The main goal of this project is to make traditional Linux commands easier to understand by introducing more descriptive command names.

## Motivation

This project is inspired by Electronic Arts' Standard Template Library (EASTL) and the idea of building alternative implementations when existing solutions do not meet specific needs.

## Installation

### Requirements

- Linux
- GCC compiler
- Make
- Git

### Clone the repository

```bash
git clone https://github.com/David2005-15/shelly.git
cd shelly
```

### Build the project

```bash
make
```

### Run the shell

```bash
./unix_trash
```

## Command Usage

The general command syntax is:

```text
command [arguments]
```

The following commands and usage examples describe the planned command interface.

### Navigation and Directories

| Command | Usage | Description |
|---|---|---|
| `show_files` | `show_files` | List files and directories |
| `go` | `go Documents` | Change directory |
| `current_location` | `current_location` | Display current path |
| `go_home` | `go_home` | Navigate to home directory |
| `go_back` | `go_back` | Return to previous directory |
| `create_directory` | `create_directory test` | Create a directory |
| `remove_directory` | `remove_directory test` | Remove an empty directory |
| `directory_tree` | `directory_tree` | Display directory structure |

### File Management

| Command | Usage | Description |
|---|---|---|
| `create_file` | `create_file test.txt` | Create an empty file |
| `copy` | `copy test.txt backup.txt` | Copy a file |
| `move` | `move test.txt Documents` | Move a file |
| `rename` | `rename old.txt new.txt` | Rename a file |
| `remove` | `remove test.txt` | Delete a file |
| `file_info` | `file_info test.txt` | Display file information |
| `find_file` | `find_file test.txt` | Search for a file |
| `disk_usage` | `disk_usage Documents` | Display directory size |

### Reading and Searching Text

| Command | Usage | Description |
|---|---|---|
| `read_file` | `read_file test.txt` | Display file contents |
| `read_page` | `read_page test.txt` | Read a file page by page |
| `first_lines` | `first_lines test.txt` | Display the beginning of a file |
| `last_lines` | `last_lines test.txt` | Display the end of a file |
| `search_text` | `search_text hello test.txt` | Search for text |
| `count_lines` | `count_lines test.txt` | Count lines, words, and characters |
| `compare_files` | `compare_files a.txt b.txt` | Compare two files |

### System Information

| Command | Usage | Description |
|---|---|---|
| `show_date` | `show_date` | Display date and time |
| `who_am_i` | `who_am_i` | Display current username |
| `system_info` | `system_info` | Display system information |
| `show_processes` | `show_processes` | List running processes |

### Shell Utilities

| Command | Usage | Description |
|---|---|---|
| `clear_screen` | `clear_screen` | Clear the terminal |
| `show_help` | `show_help` | Display available commands |
| `command_history` | `command_history` | Display command history |
| `exit_shell` | `exit_shell` | Exit the shell |

## Example Session

An example of how Shelly is intended to work:

```text
/> go home
/home> show_files
david
/home> go david
/home/david> create_directory projects
/home/david> go projects
/home/david/projects> create_file hello.txt
/home/david/projects> show_files
hello.txt
/home/david/projects> exit_shell
```

## Memory Management

The project aims to implement a custom garbage collector using the Mark-and-Sweep algorithm.

- **Mark:** Identify all reachable managed objects.
- **Sweep:** Release unreachable managed objects.

The garbage collector will manage memory allocated through the project's own memory-management system.

## Technologies

- C programming language
- Linux system calls
- GCC
- Makefile

## Project Goals

- Understand how command-line shells work.
- Implement command parsing and execution.
- Work with Linux file system operations.
- Practice pointers and dynamic memory allocation.
- Implement a custom garbage collector.
- Develop a simpler command-line interface.

## Project Status

Currently under development. Some commands and features may not be available yet.

This is an educational university project and is not intended to replace existing Linux shells.
