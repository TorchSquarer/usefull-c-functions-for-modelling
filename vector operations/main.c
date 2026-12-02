
#include <stdio.h>
#include "Vec3.h" 

void line_print(void) {
    printf("----------------------------------------\n");
}


int main(void){    
    /*
        This difference below shows which naming comes from which naming space. I 
        could've just as well tagged them both 'vec3', but then the naming space
        difference would have been less clear.
    */
    struct Vec3 a = {1.5, 2.3, 6.8};
    vec3 b = {4, 3, 6};
    
    line_print();
    printf("ORIGINAL Vec3S\n");
    printf("a = {%.2f, %.2f, %.2f}\n", a.x, a.y, a.z);
    printf("b = {%.2f, %.2f, %.2f}\n", b.x, b.y, b.z);
    
    vec3 v_add = add(a,b);
    vec3 v_sub = sub(a,b);
    double v_dot = dot(a,b);
    vec3 v_cross = cross(a,b);
    
    line_print();
    printf("addition of a+b = \n{%.2f, %.2f, %.2f}\n", v_add.x, v_add.y, v_add.z);
    printf("subsitution of a+b = \n{%.2f, %.2f, %.2f}\n", v_sub.x, v_sub.y, v_sub.z);
    printf("dot product of a and b = \n%.2f\n", v_dot);
    printf("cross product of a and b = \n{%.2f, %.2f, %.2f}\n", v_cross.x, v_cross.y, v_cross.z);

    line_print();

    vec3 arr[] = {a,b,v_add,v_sub,v_cross};
    
    return 0;
}