/*
Trabajo Practico: Buenas practicas (Unidad 3)
En el parcial no logre terminarlo todo me falto completar la parte de busqueda, asique, ahora lo agrego para que este mas completo.
-Mejoras realizadas:
1. Separacion del codigo en .h y .c
2. Uso de memoria dinmica para manejar el arreglo de libros
3. Nombres descriptivos en funciones y estructura
4. Comentarios explicativos sobre cada funcion y cambios aplicados
*/

#include "libreria.h"

/*
Funcion: agregarLibro
-Reserva memoria y carga un nuevo libro en el arreglo.
*/
void agregarLibro(Libro **libros, int *cantidad) {
	*libros =(Libro*) realloc(*libros, (*cantidad + 1) * sizeof(Libro));
	if (*libros == NULL) {
		printf("Error al asignar memoria.\n");
		exit(1);
	}
	
	printf("\t--- LIBRO %d ---", *cantidad + 1);
	printf("\nINGRESE DATOS:");
	printf("\nTITULO: ");
	scanf("%s", (*libros)[*cantidad].titulo);
	printf("\nAUTOR: ");
	scanf("%s", (*libros)[*cantidad].autor);
	printf("\nAÑO: ");
	scanf("%d", &(*libros)[*cantidad].publicacion);
	
	(*cantidad)++;
	printf("\n\tLIBRO AGREGADO CON EXITO!\n");
}

/*
Funcion: mostrarLibros
-Muestra todos los libros cargados en el arreglo.
*/
void mostrarLibros(Libro *libros, int cantidad) {
	if (cantidad == 0) {
		printf("\n\tNO HAY LIBROS\n");
		return;
	}
	
	for (int i = 0; i < cantidad; i++) {
		printf("\n\t--- LIBRO %d ---", i + 1);
		printf("\nTITULO: %s", libros[i].titulo);
		printf("\nAUTOR: %s", libros[i].autor);
		printf("\nAÑO: %d\n", libros[i].publicacion);
	}
}

/*
Funcion: buscarLibro
-Permite buscar un libro por titulo, autor o anio.
*/
void buscarLibro(Libro *libros, int cantidad) {
	char texto[100];
	int publicacion;
	int opcion;
	int encontrado = 0;
	
	if (cantidad == 0) {
		printf("\n\tNO HAY LIBROS PARA BUSCAR\n");
		return;
	}
	
	printf("\nBUSCAR POR:\n1. TITULO\n2. AUTOR\n3. AÑO\nELIGE: ");
	scanf("%d", &opcion);
	
	if (opcion == 1) {
		printf("INGRESAR TITULO: ");
		scanf("%s", texto);
		for (int i = 0; i < cantidad; i++) {
			if (strcmp(libros[i].titulo, texto) == 0) {
				printf("\nENCONTRADO: %s - %s - %d\n", libros[i].titulo, libros[i].autor, libros[i].publicacion);
				encontrado = 1;
			}
		}
	} else if (opcion == 2) {
		printf("INGRESAR AUTOR: ");
		scanf("%s", texto);
		for (int i = 0; i < cantidad; i++) {
			if (strcmp(libros[i].autor, texto) == 0) {
				printf("\nENCONTRADO: %s - %s - %d\n", libros[i].titulo, libros[i].autor, libros[i].publicacion);
				encontrado = 1;
			}
		}
	} else if (opcion == 3) {
		printf("INGRESAR AÑO: ");
		scanf("%d", &publicacion);
		for (int i = 0; i < cantidad; i++) {
			if (libros[i].publicacion == publicacion) {
				printf("\nENCONTRADO: %s - %s - %d\n", libros[i].titulo, libros[i].autor, libros[i].publicacion);
				encontrado = 1;
			}
		}
	} else {
		printf("\n\tOPCION INVALIDA\n");
		return;
	}
	
	if (!encontrado)
		printf("\n\tNO SE ENCONTRARON COINCIDENCIAS\n");
}

/*
Funcion: guardarLibros
-Guarda todos los libros en un archivo de texto.
*/
void guardarLibros(Libro *libros, int cantidad) {
	if (cantidad == 0) {
		printf("No hay libros registrados\n");
		return;
	}
	
	FILE *f = fopen("libros.txt", "w");
	if (f == NULL) {
		printf("ERROR AL CREAR EL ARCHIVO\n");
		return;
	}
	
	for (int i = 0; i < cantidad; i++) {
		fprintf(f, "TITULO: %s\n", libros[i].titulo);
		fprintf(f, "AUTOR: %s\n", libros[i].autor);
		fprintf(f, "AÑO: %d\n", libros[i].publicacion);
	}
	
	fclose(f);
	printf("\nLIBROS GUARDADOS EN 'libros.txt'\n");
}

/*
Funcion principal
-Muestra el menu y llama a las funciones correspondientes.
*/
int main() {
	Libro *libros = NULL;
	int cantidad = 0;
	int opcion;
	
	do {
		printf("\n\t---- MENU ----\n");
		printf("1. CARGAR NUEVO LIBRO\n");
		printf("2. MOSTRAR LIBROS CARGADOS\n");
		printf("3. BUSCAR LIBRO\n");
		printf("4. GUARDAR LIBROS EN UN ARCHIVO\n");
		printf("5. SALIR\n");
		printf("SELECCIONAR UNA OPCION: ");
		scanf("%d", &opcion);
		
		switch (opcion) {
		case 1:
			agregarLibro(&libros, &cantidad);
			break;
		case 2:
			mostrarLibros(libros, cantidad);
			break;
		case 3:
			buscarLibro(libros, cantidad);
			break;
		case 4:
			guardarLibros(libros, cantidad);
			break;
		case 5:
			printf("\n\t--- Saliendo ---\n");
			break;
		default:
			printf("\n\tOPCION INVALIDA, INTENTE DE NUEVO\n");
		}
	} while (opcion != 5);
	
	free(libros);
	return 0;
}
