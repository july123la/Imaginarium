#pragma once

#include <GL/glew.h>
#include <GL/freeglut.h>
#include "glApplication.h"
#include "glutWindow.h"
#include "glsl.h"

class Triangle
{
public:
	Triangle() {};
	void DibujarTriangle(float x, float y, float z);
};

