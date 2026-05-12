#include <stdio.h>

int main() {
    int arr[] = {2, 4, 6, 8, 19};  // Declaramos e inicializamos el arreglo
    int length = sizeof(arr) / sizeof(arr[0]);  // Calculamos el tamaño del arreglo

    // Imprimimos el arreglo
    for (int i = 0; i < length; i++) {
        printf("%d ", arr[i]);  // Imprime cada elemento del arreglo
    }

    return 0;
}