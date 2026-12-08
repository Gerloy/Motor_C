#include "gl_objects/ProgramManager.h"
#include "gl_objects/Program.h"

//Tamano base del array es de 5
void ProgramManager_Init(ProgramManager *manager){
	manager->node = malloc(sizeof(ProgramNode) * 5);
	manager->count = 0;
}


void ProgramManager_AddProgramFromFile(ProgramManager *manager, const char *path){
	if (sizeof(*manager->node) >= sizeof(ProgramNode) * manager->count){
		manager->node = realloc(manager->node, sizeof(ProgramNode) * (manager->count+5));
	}	
	
	manager->count ++;
	ProgramNode * nodo_nuevo = manager->node;
	nodo_nuevo += manager->count;
	Program_Init(nodo_nuevo->program, path);
}

Program *ProgramManager_GetProgramFromID(ProgramManager *manager, int id){

	ProgramNode * nodo_return = manager->node;
	if(id < manager->count){
		nodo_return += id;
	}
	return nodo_return->program;
}

Program *ProgramManager_GetProgramFromName(ProgramManager *manager, char _name[32]){
	int i;
	ProgramNode * nodo = manager->node;

	for (i=0; i<manager->count; i++){
		if (nodo->name == _name){
			return nodo->program;
		} 
		nodo++;
	}
	printf("No se encontro el program");
	return NULL;
}

void ProgramManager_Clean(ProgramManager *manager){
	int i;
	ProgramNode * nodo_actual = manager->node;
	nodo_actual += manager->count-1;
	for (i=manager->count-1;i>=0;i--){
		Program_Delete(nodo_actual->program);
		nodo_actual --;
	}
	free(manager->node);

}
