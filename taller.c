#include <stdio.h>
#include <stdlib.h>

//definicion de tipos
typedef struct {
    int codigo;
    double  nota;
} estudiante;

double maxNotaRec( const estudiante arr[], int index, int n);
double sumaNotaRec( const estudiante arr[], int index, int n);
int findMinIndex( const estudiante arr[], int start, int n);
void selectionSortRec( estudiante arr[], int start, int n);
void swapEstudiantes( estudiante *a, estudiante *b);
void imprimirEstudiante( const estudiante arr[], int n);

// funciones recursivas
double maxNotaRec( const estudiante arr[], int index, int n) {
    if (n <= 0 || index >= n ) {
        return -1.0; // mostrara un error si esta vacio el arreglo
    }

if (index == n - 1){
    return arr[index].nota;// caso base
}
double maxRest = maxNotaRec(arr, index + 1, n); // paso recursivo

return (arr[index].nota > maxRest) ? arr[index].nota : maxRest;
}

double sumaNotaRec(const estudiante arr[], int index, int n) {
    if (index >= n)
    {
        return 0.0; // caso base de la suma de notas
    }
    return arr[index].nota + sumaNotaRec(arr, index + 1, n); // paso recursivo de la suma de notas
    
}
int finMinIndex(const estudiante arr[], int start, int n) {
    if (start >= n - 1) {
        return start; // caso base 
    }
    int minRest = findMinIndex(arr, start + 1, n); // paso recursivo
    return(arr[start].codigo < arr[minRest].codigo) ? start : minRest;
}

void selectionSortRect(estudiante arr[], int start, int n) {
    if (start >= n - 1)
    {
        return 0; // caso base
    }
    int minIndex = findMinIndex(arr, start, n);
    if (minIndex != start) 
    {
        swapEstudiantes(&arr[start], &arr[minIndex]);
    }
    selectionSortRec(arr, start + 1, n); // pasos recursivo
}

void swapEstudiantes(estudiante *a, estudiante *b) {
    estudiante tmp = *a;
    *a = *b;
    *b = tmp;
}

void imprimirEstudiantes(const estudiante  arr[], int n) {
    printf("Listado de estudiantes\n (codigo - nota):\n");
    for (int i = 0; i < n; i++) {
        printf("%-10d | %.2f\n", arr[i].codigo, arr[i].nota);

    }
}

// funcion principal del menu

int main(void) {
    //datos predefinidos
    estudiante estudiante[] = {
        {2024101, 4.5}, {2024102, 3.2}, {2024103, 5.0},
        {2024104, 2.8}, {2024105, 4.0}, {2024106, 3.9},
        {2024107, 4.8}, {2024108, 1.7}
    };
    int n = sizeof(estudiante) / sizeof(estudiante[0]);
    int opcion = -1;
    while (opcion != 0)
    {
        printf("Taller: Recursividad y Gestion de datos\n");
        printf("1) Buscar la nota Maxima\n");
        printf("2) Calcular el promedio\n");
        printf("3) Ordenar por codigo(selection sort)\n");
        printf("4) Mostrar la lista de Estudiantes\n");
        printf("0) SALIR\n");
        printf("Elija una opcion: ");

        if (scanf("%d", &opcion) != 1){
            // entrada invalida
            int c;
            while ((c = getchar()) != '\n' && c != EOF) {}
            {
                printf("Entrada invalida. Iintente de nuevo.\n");
                opcion = -1;
                continue;
            }
            switch (opcion)
            {
            case 1: {
                double maxNota = maxNotaRec(estudiante, 0, n);
                printf("La nota maxima del curso es: %.2f\n", maxNota);
                
                break;
            }
            case 2: {
                double suma = sumaNotaRec(estudiante, 0, n);
                double promedio = (n > 0) ? (suma / n) : 0.0;
                printf("El promiedio del curso es: %.2f\n", promedio);
                
                break;

            }
            case 3: {
                printf("Ordenado por codigo...\n");
                selectionSortRec(estudiante, 0, n);
                imprimirEstudiante(estudiante, n);

                break;
            }
            case 4: {
                imprimirEstudiante(estudiante, n);

                break;
            }
            case 0: {
                printf("Saliendo...\n");
                break;
            }
            default: {
                printf("Opcion no valida. intente de nuevo.\n");
                break;
            }
                break;
            }
            
        } 
    }
    return 0;
    
}