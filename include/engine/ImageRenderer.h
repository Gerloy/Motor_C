#include "gl_objects/IndexBuffer.h"
#include "gl_objects/VertexBuffer.h"
//#include "gl_objects/ProgramManager.h"
#include "gl_objects/Program.h"
//#include "gl_objects/TextureManager.h"
#include "gl_objects/Texture.h"
#include "utils/math/Matrix.h"

typedef struct ImageRenderer{
	Mat4 * transform;
	Program * shaders;
	Texture * texture;
	IndexBuffer ibuffer;
	VertexBuffer vbuffer;
}ImageRenderer;

//crea un ImageRenderer en el heap y devuelve el puntero
ImageRenderer * ImageRenderer_New(ImageRenderer * renderer_nuevo, Texture * _texture, Program * _shaders);

//Borra el image renderer que se le pase
void ImageRenderer_Delete(ImageRenderer *irenderer);
