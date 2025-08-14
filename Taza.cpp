#include "Taza.h"

void Taza::DibujarTaza(float x, float y, float z) {
    glPushMatrix();
        glTranslatef(x, y, z);
        glutSolidTeapot(0.5);
    glPopMatrix();
}