# 🧮 Dynamic Memory Management in C
📘 Description of TP

This practical work (TP) focuses on the allocation, manipulation, and release of memory in C using malloc, calloc, realloc, and free.
It is divided into several exercises, each exploring different aspects of memory management.

🔹 Exercise 1 – gestionMemoire.c

This program demonstrates the difference between:

Global variables (initialized and uninitialized).

Local variables (initialized and uninitialized).

Pointers pointing to dynamically allocated memory and to existing variables.

✅ Key Actions

Declare global variables (G3, G4) and local variables (a, b, x, y).

Use pointers (s, t, u) to manipulate data:

s → dynamically allocate memory for one integer (malloc), assign value 100.

t → dynamically allocate memory for three integers, assign values 200, 300, 400.

u → points to an existing local variable (y).

Print addresses and values of all variables and pointers.

Free allocated memory (free(s) and free(t)) to avoid memory leaks.

🎯 Objective

Understand the memory layout of a C program (global, stack, heap).

Learn the importance of freeing memory after use to avoid memory leaks.

⚙️ How to Compile & Run
# Compile
gcc gestionMemoire.c -o gestionMemoire

# Run
./gestionMemoire
