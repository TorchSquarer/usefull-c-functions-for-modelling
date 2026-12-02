#include "Vec3.h"

vec3 add(vec3 p, vec3 q){
    return (vec3){p.x+q.x, p.y+q.y, p.z+q.z};
}

vec3 sub(vec3 p, vec3 q){
    return (vec3){p.x-q.x, p.y-q.y, p.z-q.z};
}

double dot(vec3 p, vec3 q){
    return p.x*q.x + p.y*q.y + p.z*q.z;
}

vec3 cross(vec3 p, vec3 q){
    return (vec3){
        p.y*q.z-p.z*q.y, 
      -(p.x*q.z-p.z*q.x), 
        p.x*q.y-p.y*q.x
    };
}
