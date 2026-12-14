# Arbitrary Precision Calculator (APC)

A command-line calculator written in C that performs arithmetic on large integers using a **doubly linked list** representation.

## Features

- Addition
- Subtraction
- Multiplication
- Integer division (quotient)
- Positive and negative integer inputs
- Input validation and division-by-zero check
- Dynamic digit storage using doubly linked lists

## How it works

Each digit is stored in a doubly linked-list node. The digits are stored in reverse order, with the least significant digit at the head and the most significant digit at the tail. This makes operations such as addition, subtraction and multiplication easier to process digit by digit.

The sign is stored separately in the `Number` structure.

## Project files

| File | Purpose |
|---|---|
| `main.c` | Reads operands and operator, then calls the selected operation |
| `main.h` | Data structures, declarations and shared headers |
| `insert.c` | Linked-list node management, parsing and display |
| `compare.c` | Compares the magnitudes of two numbers |
| `addition.c` | Addition and signed addition logic |
| `subtraction.c` | Subtraction and signed subtraction logic |
| `multiplication.c` | Multiplication logic |
| `division.c` | Integer division logic |
| `Makefile` | Build and clean commands |

## Build

With GCC and Make installed:

```bash
make
```

Alternatively, compile directly:

```bash
gcc -Wall -Wextra main.c insert.c compare.c addition.c subtraction.c multiplication.c division.c -o apc
```

## Run

Linux:

```bash
./apc
```

Windows:

```powershell
apc.exe
```

Enter the first integer, an operator (`+`, `-`, `*`, or `/`), and the second integer when prompted.

## Notes

- Division returns the integer quotient; a remainder is not displayed.
- Division by zero is rejected by the command-line interface.
- The compiled executable is not included. Build it locally using the instructions above.
