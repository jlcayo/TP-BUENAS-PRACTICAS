#include <iostream>


using namespace std;

struct libreria{
	char titulo[100];
	char autor[50];
	int publicacion;
};

void agregarLibro(struct libreria *libros, int *cantidad);

void mostrarLibro(struct libreria *libros, int cantidad);

void buscarLibro(struct libreria *libros, int cantidad);

void guardarLibro(struct libreria *libros, int cantidad);

int main(int argc, char *argv[]) {
	struct libreria *libros;
	int cantidad=0;
	
	int opcion;
	do{
		printf("\t----MENU----\n");
		printf("1. CARGAR NUEVO LIBRO. \n");
		printf("2. MOSTRAR LIBROS CARGADOS.\n");
		printf("3. BUSCAR LIBRO.\n");
		printf("4. GUARDAR LIBROS EN UN ARCHIVO.\n");
		printf("5. SALIR\n");
		printf("SELECCIONAR UNA OPCION: ");
		scanf("%d",&opcion);
		switch(opcion){
		case 1:
			agregarLibro(libros,&cantidad);
			break;
		case 2:
			mostrarLibro(libros, cantidad);
			break;
		case 3:
			buscarLibro(libros, cantidad);
			break;
		case 4:
			guardarLibro(libros,cantidad);
			break;
		case 5:
			printf("\t---Saliendo---\n");
			break;
		default:
			printf("\tOPCION INVALIDA, INTENTE DE NUEVO\n");
		}
		
	} while(opcion!=5);
	return 0;
}

void agregarLibro(struct libreria *libros, int *cantidad){
	printf("\t---LIBRO %d---",*cantidad+1);
	printf("\nINGRESE DATOS:");
	printf("\nTITULO: ");
	scanf("%s",libros[*cantidad].titulo);
	printf("\nAUTOR: ");
	scanf("%s",libros[*cantidad].autor);
	printf("\nAÑO: ");
	scanf("%d",&libros[*cantidad].publicacion);
	
	(*cantidad)++;
	printf("\n\t LIBRO AGREGADO CON EXITO!\n");
}

void mostrarLibro(struct libreria *libros, int cantidad){
	if(cantidad==0){
		printf("\t\n NO HAY LIBROS\n");
		return;
	}
	for(int i=0;i<cantidad;i++){
		printf("\t\n---LIBRO %d---",i+1);
		printf("\nTITULO: %s \n",libros[i].titulo);
		printf("\nAUTOR: %s \n",libros[i].autor);
		printf("\nAÑO: %d \n",libros[i].publicacion);
	}
}

void buscarLibro(struct libreria *libros, int cantidad){
	char texto[100];
	int publicacion;
	int opcion;
	int encontrado = 0;
	
	printf("\nBUSCAR POR:\1. TITULO\n2. AUTOR\n3. AÑO\nELIGE: ");
	scanf("%d", &opcion);
	
	if (opcion == 1) {
		printf("INGRESAR TITULO: ");
		
	}
}

void guardarLibro(struct libreria *libros, int cantidad){
	if(cantidad==0){
		printf("No hay libros registrados\n");
		return;
	}
	
	FILE *f=fopen("libros.txt","w");
	
	if(f==NULL){
		printf("ERROR AL CREAR EL ARCHIVO\n");
		return;
	}
	for(int i=0;i<cantidad;i++){
		fprintf(f,"TITULO: %s\n",libros[i].titulo);
		fprintf(f,"AUTOR: %s\n",libros[i].autor);
		fprintf(f,"AÑO: %d\n",libros[i].publicacion);
	}
	fclose(f);
	printf("\nLIBROS GUARDADOS EN 'libros.txt'");
	
}
