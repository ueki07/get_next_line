# get_next_line

Small C project implementing get_next_line: a function that reads a file descriptor line by line.

Features
- Read one line at a time (returns a malloc'd string).
- Bonus version supports multiple file descriptors concurrently.
- Minimal dependencies (standard C libs).

Repository layout
- get_next_line.c / get_next_line_utils.c — main implementation and helpers
- get_next_line_bonus.c / get_next_line_utils_bonus.c — bonus (multi-fd) implementation
- get_next_line.h / get_next_line_bonus.h — headers and BUFFER_SIZE macro
- (optional) example `main` in get_next_line.c for basic testing

Important notes
- get_next_line returns a heap-allocated string. Caller must free() it.
- BUFFER_SIZE is defined in the headers (default in this repo is very large). Adjust BUFFER_SIZE in the header before compiling if needed.
- The bonus implementation uses an array indexed by fd (size 4096) — ensure your fds stay within that range.

Build and run (examples)
- Simple version:
    ````sh
    gcc -Wall -Wextra -Werror get_next_line.c get_next_line_utils.c -o gnl
    ./gnl filename.txt
    ````
- Bonus version:
    ````sh
    gcc -Wall -Wextra -Werror get_next_line_bonus.c get_next_line_utils_bonus.c -o gnl_bonus
    ./gnl_bonus filename.txt
    ````

API (public)
- char *get_next_line(int fd);
  - Reads from fd and returns the next line including the trailing newline (if any).
  - Returns NULL on EOF or error.

Testing
- Use provided example `main` or write a small driver that opens a file, calls get_next_line in a loop, prints and frees each returned line.

License
- No license included. Add one (e.g. MIT) if you want to allow reuse.

Contributing
- Fixes and improvements welcome (ensure memory safety and handle edge cases).