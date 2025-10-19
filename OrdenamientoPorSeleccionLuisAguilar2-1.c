#include <stdio.h>

// Codigo hecho por Luis Alejandro Aguilar Soberanes LICD 2-1

void ordenar(int vector[],int n) {
	for (int i = 0; i < n; i++) {
		int indice = i;
		for(int j = i; j < n; j++) {
			if (vector[j] < vector[indice]) {
				indice = j;
			}
		}
		int temp = vector[i];
		vector[i] = vector[indice];
		vector[indice] = temp;
	}

}

void imprimir_vector(int vector[],int n) {
	for (int i = 0; i < n; i++) {
		printf("%d ",vector[i]);
	}
	printf("");
}
int main()
{

	int longitud;

	printf("Ingresa la longitud del vector\n");
	printf(">> ");
	scanf("%d",&longitud);
	if (longitud < 1) {
	    printf("Debes de ingresar una longitud mayor a cero.");
	    return 1;
	}

	int vector[longitud];

	for (int i = 0; i < longitud; i++) {
		printf("Ingresa el elemento %d: ",i);
		scanf("%d",&vector[i]);
	}

	ordenar(vector,longitud);
	printf("vector ordenado:\n");
	imprimir_vector(vector,longitud);
	return 0;
}