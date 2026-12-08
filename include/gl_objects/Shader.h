#pragma once

#include <GL/glew.h>
#include <GL/gl.h>
#include <SDL2/SDL.h>
#include <stdio.h>

enum ShaderType {
	NONE = -1,
	VERTEX = 0,
	FRAGMENT= 1
};

//typedef struct Shader {
//	unsigned int id;
//	GLenum type;
//} Shader;

//Crea un shader con el codigo que se le pase
unsigned int Create_Shader (const char *source, const unsigned int type);
//Borra el shader que se le pasa
void Shader_Delete(int * id);

//GLenum getID(Shader *shader){
//	return shader->id;
//}
