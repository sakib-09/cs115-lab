# CS 115 Lab — Linked List Basics in C++

Introductory linked list lab: build an ordered list and manipulate it through a simple console menu.

## Files
- `main.cpp` — menu driver (insert, append, delete, print, quit)
- `LinkedList.cpp` / `LinkedList.h` — linked list implementation
- `text.txt` — sample input sequence
- `Makefile` — build with `make`, clean with `make clean`

## What I learned
- Linked list fundamentals: nodes, traversal, insertion order
- Splitting declarations (`LinkedList.h`) from definitions (`.cpp`)
- Compiling multi-file C++ projects with a Makefile

## How to run
```bash
make
./main < text.txt
make clean
```
