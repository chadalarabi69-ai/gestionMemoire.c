#include <stdio.h>
#include <stdlib.h>

// Global variables
int G3 = 512;  
int G4;        

int main() {
   
    int a, b;          
    int x = 10, y = 20; 
    // Pointers
    int *s, *t, *u;

    
    s = (int*) malloc(sizeof(int));
    if (s == NULL) {
        printf("Memory allocation failed for s\n");
        return 1;
    }
    *s = 100;

    t = (int*) malloc(3 * sizeof(int));
    if (t == NULL) {
        printf("Memory allocation failed for t\n");
        free(s);
        return 1;
    }
    t[0] = 200;
    t[1] = 300;
    t[2] = 400;
    u = &y;
    
    printf("Global variables:\n");
    printf("G3: address = %p, value = %d\n", (void*)&G3, G3);
    printf("G4: address = %p, value = %d\n", (void*)&G4, G4);

    printf("\nLocal variables:\n");
    printf("a: address = %p, value = %d (uninitialized, may be random)\n", (void*)&a, a);
    printf("b: address = %p, value = %d (uninitialized, may be random)\n", (void*)&b, b);
    printf("x: address = %p, value = %d\n", (void*)&x, x);
    printf("y: address = %p, value = %d\n", (void*)&y, y);

    printf("\nPointers:\n");
    printf("s: points to address = %p, value = %d\n", (void*)s, *s);
    printf("t: points to address = %p, values = %d, %d, %d\n",
           (void*)t, t[0], t[1], t[2]);
    printf("u: points to address = %p, value = %d\n", (void*)u, *u);

    
    free(s);
    free(t);

    return 0;
}

