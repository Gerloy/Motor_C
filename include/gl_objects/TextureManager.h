#pragma once

#include <GL/glew.h>
#include <GL/gl.h>
#include <SDL2/SDL.h>
#include "gl_objects/Texture.h"
#include <stdio.h>
#include "utils/Strings.h"
#include "gl_objects/Shader.h"

typedef struct TextureNode{
	Texture *texture;
} TextureNode;

typedef struct TextureManager{
	TextureNode *node;
	uint count;
} TextureManager;

void TextureManager_Init(TextureManager *manager);
void TextureManager_AddTextureFromFile(TextureManager *manager, const char *path);
Texture *TextureManager_GetTextureFromID(TextureManager *manager, int _id);
Texture *TextureManager_GetTextureFromName(TextureManager *manager, char _name[32]);

