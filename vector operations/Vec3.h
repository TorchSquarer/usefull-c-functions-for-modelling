/*
    Requires 'struct' keyword before 'vec3' when writing in argument declarations, 
    which makes it more difficult to read, but more obvious with what is passed as 
    an argument. Though this is now not the case as the 'struct' is preceded by the
    'typedef' keyword.
*/

#ifndef VEC3_H
#define VEC3_H

typedef struct Vec3 {
    double x,y,z;
} vec3;

vec3   add(vec3 p, vec3 q);
vec3   sub(vec3 p, vec3 q);
double   dot(vec3 p, vec3 q);
vec3 cross(vec3 p, vec3 q);

#endif