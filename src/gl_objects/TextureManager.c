#include "gl_objects/TextureManager.h"
#include "gl_objects/Texture.h"

//El tamano inicial del array es de 5
void TextureManager_Init(TextureManager *manager){
	manager->node = malloc(sizeof(TextureNode) * 5);
	manager->count = 0;
}


void TextureManager_AddTextureromFile(TextureManager *manager, const char *path){
	if (sizeof(*manager->node) >= sizeof(TextureNode) * manager->count){
		manager->node = realloc(manager->node, sizeof(TextureNode) * (manager->count+5));
	}	
	
	manager->count ++;
	TextureNode * nodo_nuevo = manager->node;
	nodo_nuevo += manager->count;
	Texture_Init(nodo_nuevo->texture, path);
}

Texture * TextureManager_GetTextureFromID(TextureManager *manager, int id){

	TextureNode * nodo_return = manager->node;
	if(id < manager->count){
		nodo_return += id;
	}
	return nodo_return->texture;
}

//Esto se va a usar solo si le agrego la posibilidad de que se le asigne un nombre a la textura
//Texture *TextureManager_GetTextureFromName(TextureManager *manager, char _name[32]){
//	int i;
//	TextureNode * nodo = manager->node;
//
//	for (i=0; i<manager->count; i++){
//		if (nodo->name == _name){
//			return nodo->texture;
//		} 
//		nodo++;
//	}
//	printf("No se encontro la textura");
//	return NULL;
//}

void TextureManager_Clean(TextureManager *manager){
	int i;
	TextureNode * nodo_actual = manager->node;
	nodo_actual += manager->count-1;
	for (i=manager->count-1;i>=0;i--){
		//manager->node[i].name[0] = '\0';
		Texture_Delete(nodo_actual->texture);
		nodo_actual --;
		//free(&manager->node[i]);
	}
	free(manager->node);

}
