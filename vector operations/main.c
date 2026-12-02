
#include <stdio.h>

#ifndef VECTOR_H
#define VECTOR_H
/*
    Requires 'struct' keyword before 'vector' when writing in argument declarations, 
    which makes it more difficult to read, but more obvious with what is passed as 
    an argument. Though this is now not the case as the 'struct' is preceded by the
    'typedef' keyword.
*/
typedef struct Vector {
    double x,y,z;
} vector;

// One can directly write the function's definition
vector   add(vector p, vector q) {
    /* 
        Necessary to use '(vector)' before {..}, or compiler sees anything between 
        braces {..} as themselves are seen as a code block. Bare braces only work
        when initializing variables, as there the compiler already is given the 
        type.
    */
    return (vector){p.x+q.x, p.y+q.y, p.z+q.z};
};
/* 
    Or one can promise the compiler the definition before the main function is used
    using prototypes, as shown below. Then after main(), one can write out the 
    definitions, retaining the main function as close as possibly at the start of the
    file.
*/
vector   sub(vector p, vector q);
double   dot(vector p, vector q);
vector cross(vector p, vector q);

#endif

void line_print(void) {
    printf("----------------------------------------\n");
};


int main(void){    
    /*
        This difference below shows which naming comes from which naming space. I 
        could've just as well tagged them both 'vector', but then the naming space
        difference would have been less clear.
    */
    struct Vector a = {1.5, 2.3, 6.8};
    vector b = {4, 3, 6};
    
    line_print();
    printf("ORIGINAL VECTORS\n");
    printf("a = {%.2f, %.2f, %.2f}\n", a.x, a.y, a.z);
    printf("b = {%.2f, %.2f, %.2f}\n", b.x, b.y, b.z);
    
    vector v_add = add(a,b);
    vector v_sub = sub(a,b);
    double v_dot = dot(a,b);
    vector v_cross = cross(a,b);
    
    line_print();
    printf("addition of a+b = \n{%.2f, %.2f, %.2f}\n", v_add.x, v_add.y, v_add.z);
    printf("subsitution of a+b = \n{%.2f, %.2f, %.2f}\n", v_sub.x, v_sub.y, v_sub.z);
    printf("dot product of a and b = \n%.2f\n", v_dot);
    printf("cross product of a and b = \n{%.2f, %.2f, %.2f}\n", v_cross.x, v_cross.y, v_cross.z);

    line_print();

    vector arr[] = {a,b,v_add,v_sub,v_cross};
    
    return 0;
}

vector sub(vector p, vector q){
    return (vector){p.x-q.x, p.y-q.y, p.z-q.z};
};

double dot(vector p, vector q){
    return p.x*q.x + p.y*q.y + p.z*q.z;
};

vector cross(vector p, vector q){
    return (vector){
        p.y*q.z-p.z*q.y, 
       -p.x*q.z-p.z*q.x, 
        p.x*q.y-p.y*q.x
    };
};