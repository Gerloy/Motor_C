#pragma once

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

const long SIZE_MAT4 = sizeof(float)*16;

typedef float Mat4[16];

//Inicializa una matriz identidad de 4x4
Mat4 * Init_Mat4();
//Genera una copia de la matriz que se le pasa
Mat4 * Init_Mat4_from(float _matriz[16]);
//Genera una matriz multiplicando las 2 que se le pasan. (Tendria que ver si no conviene que guarde la matriz en el puntero de la primera en vez de devolverlo)
Mat4 * Mult_Mat4(Mat4 m1, Mat4 m2);
//Libera la memoria de una matriz
void Mat4_Free(Mat4 * matriz);
