#include "engine/ImageRenderer.h"
#include "gl_objects/IndexBuffer.h"
#include "gl_objects/Texture.h"
#include "gl_objects/VertexBuffer.h"
#include "utils/math/Matrix.h"

ImageRenderer * ImageRenderer_New(ImageRenderer * renderer_nuevo, Texture * _texture, Program * _shaders){
	renderer_nuevo = malloc(sizeof(ImageRenderer));
	renderer_nuevo->shaders = _shaders;
	renderer_nuevo->texture = _texture;
	renderer_nuevo->transform = Init_Mat4();

	//renderer_nuevo->vbuffer = malloc(sizeof(VertexBuffer));
	float vdata[] = {
		0.0, 0.0, 0.0, 0, 0,
		1.0, 0.0, 0.0, 0, 1,
		1.0, 1.0, 0.0, 1, 1,
		0.0, 1.0, 0.0, 1, 0
		};
	VertexBuffer_init(&renderer_nuevo->vbuffer, &vdata[0], 4);	
	
	uint idata[] = {0,1,2,3,0};
	IndexBuffer_init(&renderer_nuevo->ibuffer,&idata[0],sizeof(idata)/sizeof(int));

	return renderer_nuevo;

}

void ImageRenderer_Delete(ImageRenderer *irenderer){
	VertexBuffer_delete(&irenderer->vbuffer);
	IndexBuffer_delete(&irenderer->ibuffer);
	Texture_Delete(irenderer->texture);
	Mat4_Free(irenderer->transform);
}
