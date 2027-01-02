### 2. `type_explorer.c`

**Aim:** Know the size of each data type, how integer and floating-point division differ, and that `char` is a small integer.

**Description:** Print `sizeof` for `char`, `int`, `long`, `float` and `double`. Then show `7 / 2`, `7 % 2`, `7 / 2.0`, and `'A' + 1` printed once as `%d` and once as `%c`. Take no input.

**Hints:** `sizeof`, `%zu` for sizes, `%d`, `%f`, `%c`, `<stdio.h>`. Sizes depend on the platform: `long` is 4 bytes on Windows and 8 on 64-bit Linux and macOS.

**Example input:** none

**Example output (64-bit Linux):**

```
char: 1 byte(s)
int: 4 byte(s)
long: 8 byte(s)
float: 4 byte(s)
double: 8 byte(s)
7 / 2 = 3
7 % 2 = 1
7 / 2.0 = 3.500000
'A' + 1 = 66 (as int), B (as char)
```
