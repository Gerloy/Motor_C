#pragma once

#include <SDL2/SDL_image.h>
#include "extern/stb_image.h"
#include <GL/gl.h>

struct Texture{
	int width, height, bpp;
	unsigned int *texture;
} typedef Texture;

//Crea una textura nueva
void Texture_Init(Texture * texture, const char * path);
//Borra la textura que se le pase
void Texture_Delete(Texture * texture);
