#ifndef LIBRERIA_H
#define LIBRERIA_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* 
Mejoras realizadas:
 -Se agregaron constantes para evitar escribir numeros
 -Se cambio el nombre de la estructura a "Libro" usando typedef
 -Se declararon las funciones con nombres descriptivos
 -Se anadieron comentarios explicando cada funcion
*/

#define MAX_TITULO 100
#define MAX_AUTOR 50
#define ARCHIVO_LIBROS "libros.txt"

/* Estructura que representa un libro */
typedef struct {
	char titulo[MAX_TITULO];
	char autor[MAX_AUTOR];
	int publicacion;
} Libro;

/* Funciones principales */
void agregarLibro(Libro **libros, int *cantidad);
void mostrarLibros(Libro *libros, int cantidad);
void buscarLibro(Libro *libros, int cantidad);
void guardarLibros(Libro *libros, int cantidad);

#endif // LIBRERIA_H
