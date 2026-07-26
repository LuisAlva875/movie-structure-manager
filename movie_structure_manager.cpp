#include<stdio.h>
#include <stdlib.h>

struct pelicula{
	char *nombre;
	char *genero;
	int anio;
	int NoDirectores;
	char *directores[10];
};

void imprimirPelicula(pelicula P);

main(){
	
	pelicula movie;

	movie.nombre=(char*)malloc(sizeof(char));
	printf("Dame el nombre de la pelicula: \n");
	fflush(stdin);
	gets(movie.nombre);
	
	printf("\nDame el anio de la pelicula: \n");
	scanf("%d",&movie.anio);
	
	movie.genero=(char*)malloc(sizeof(char));
	printf("\nDame el genero de la pelicula: \n");
	fflush(stdin);
	gets(movie.genero);
	
	printf("\nDame el numero de directores: \n");
	scanf("%d",&movie.NoDirectores);
	
	for(int i=0;i<10;i++){
		movie.directores[i]=(char*)malloc(movie.NoDirectores*sizeof(char));
	}
	
	for(int i=0;i<movie.NoDirectores;i++){
		printf("\nDame el director %d: \n",i+1);
		scanf("%s",movie.directores[i]);
	}
	
	imprimirPelicula(movie);
	
	return 0;
}

void imprimirPelicula(pelicula P){
	
	printf("\n");
	printf("%s es de %s, se filmo en el anio %d",P.nombre,P.genero,P.anio);
	printf("\nTiene %d directores, que son:",P.NoDirectores);
	
	for(int i=0;i<P.NoDirectores;i++)
	printf("\n%s ", P.directores[i]);

}

