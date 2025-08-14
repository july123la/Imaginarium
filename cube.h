#pragma once

#include <GL/glew.h>
#include <GL/freeglut.h>
#include "glApplication.h"
#include "glutWindow.h"
#include "glsl.h"

class Cube
{
public:
	Cube() {};
	void DibujarCube(float x, float y, float z, float angle);
};

