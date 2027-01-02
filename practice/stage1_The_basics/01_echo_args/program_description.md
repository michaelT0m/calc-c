### 1. `echo_args.c`

**Aim:** Understand `argc`, `argv` and `main`'s return value.

**Description:** Print the program name, then every command-line argument with its index. If no arguments are given, print a usage message to `stderr` and return 1. Never read `argv[i]` for `i >= argc`.

**Hints:** `int main(int argc, char *argv[])`, `<stdio.h>`, a `for` loop from 1 to `argc - 1`, `fprintf(stderr, ...)`.

**Example input:**

```
./echo_args hello world
```

**Example output:**

```
Program: ./echo_args
1: hello
2: world
```

**With no arguments** (`./echo_args`, then `echo $?`):

```
Usage: ./echo_args <word> [word...]
1
```
