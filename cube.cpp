#include "cube.h"

void Cube::DibujarCube(float x, float y, float z, float angle) {
    glPushMatrix();
        glRotatef(angle, 0, 0, 1); 
        glTranslatef(x, y, z);
        glutSolidCube(0.5);
    glPopMatrix();
}
