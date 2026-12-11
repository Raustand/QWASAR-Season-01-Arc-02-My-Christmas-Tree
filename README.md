# Welcome to My Christmas Tree
***

## Task
What is the problem? And where is the challenge?

The objective of **My Christmas Tree** is to build a C command-line program (`ex00/my_christmas_tree.c`) 
that renders an ASCII Christmas tree scaled dynamically according to a single integer `size` passed via `argv[1]`.

The primary challenges lie in determining the exact mathematical progression of row counts and star widths 
across nested foliage tiers—where each tier $t$ has $t + 3$ rows and steps back in width relative to the end 
of the previous tier—while dynamically calculating the maximum bottom width in advance so every foliage row and 
trunk line centers accurately without trailing spaces, including handling even-width trunks and edge cases like `size <= 0`.

## Description
How have you solved the problem?

The program is implemented in `ex00/my_christmas_tree.c` using low-level `write` system calls (`<unistd.h>`) and modular 
helper functions:

```
1. **Argument Parsing & Edge-Case Handling (`main` & `my_atoi`):** Parses `argv[1]` into a signed integer and exits 
cleanly with no output when `argc != 2` or `size <= 0`.

2. **Pre-Computing Maximum Tree Width (`get_max_width`):** Simulates the $N$ foliage tiers before printing—starting 
at `1` star, adding `2` stars per row across `tier + 3` rows, and stepping back by `2 * ((tier + 1) / 2 + 1)` at the 
end of each tier—to determine the exact width of the widest (bottom) foliage row.

3. **Rendering Centered Foliage (`print_foliage`):** Iterates through all $N$ tiers using the same star progression, printing 
`(max_width - stars) / 2` leading spaces followed by `stars` asterisks (`*`) and a newline on each row.

4. **Rendering Centered Trunk (`print_trunk`):** Prints `size` rows of `size` pipe characters (`|`), centered using 
`(max_width - trunk_width + 1) / 2` leading spaces so both odd and even trunk widths align symmetrically beneath the foliage.

```

## Installation
How to install your project? npm install? make? make re?

Compile `ex00/my_christmas_tree.c` directly using `gcc` with standard warning flags:

```bash
gcc -Wall -Wextra -Werror ex00/my_christmas_tree.c -o my_christmas_tree

```

## Usage
How does it work?

Run the compiled binary with a non-negative integer size argument:

```Bash
./my_christmas_tree 1

```

Output:

Plaintext
   *
  ***
 *****
*******
   |

Example with size = 5:

```Bash
./my_christmas_tree 5
```

### The Core Team

Tessoh Tchinda Raustand (raustand_t)

<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>
