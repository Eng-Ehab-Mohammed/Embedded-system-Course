# Embedded-system-Course

C exercises from an embedded systems diploma, kept here as I work through the course.

## What it does

`C programming.c` is a console calculator. It reads two integers, prints them back, then prints their sum, difference, product and integer quotient.

## What's inside

- `C programming.c` - the calculator program
- `.vscode/` - VS Code build and debug settings: gcc from MinGW-w64, gdb, and the C/C++ Runner warning flags

## Run it

```
gcc "C programming.c" -o calc
./calc
```

Two things to know when you run it: division is integer division, and there is no check for a zero divisor.
