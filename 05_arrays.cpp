/*
 * Ejercicio 5: Arrays y Vectores
 * 
 * Objetivos:
 * - Aprender a declarar y usar arrays unidimensionales
 * - Entender arrays bidimensionales (matrices)
 * - Practicar operaciones comunes con arrays
 * - Aprender a buscar y ordenar elementos
 */

#include <iostream>
#include <iomanip>
#include <algorithm>
using namespace std;

int main() {
    cout << "=== EJERCICIO 5: ARRAYS Y VECTORES ===\n\n";
    
    // ===== PARTE 1: ARRAYS UNIDIMENSIONALES =====
    cout << "1. ARRAYS UNIDIMENSIONALES:\n";
    
    // Declaración e inicialización
    int numeros[5] = {10, 20, 30, 40, 50};
    
    cout << "   Array inicial: ";
    for (int i = 0; i < 5; i++) {
        cout << numeros[i] << " ";
    }
    cout << "\n\n";
    
    // Acceso a elementos
    cout << "   Primer elemento: " << numeros[0] << "\n";
    cout << "   Último elemento: " << numeros[4] << "\n";
    cout << "   Elemento en posición 2: " << numeros[2] << "\n\n";
    
    // Modificación de elementos
    numeros[1] = 25;
    numeros[3] = 45;
    
    cout << "   Array modificado: ";
    for (int i = 0; i < 5; i++) {
        cout << numeros[i] << " ";
    }
    cout << "\n\n";
    
    // ===== PARTE 2: OPERACIONES CON ARRAYS =====
    cout << "2. OPERACIONES CON ARRAYS:\n";
    
    // Suma de elementos
    int suma = 0;
    for (int i = 0; i < 5; i++) {
        suma += numeros[i];
    }
    cout << "   Suma de todos los elementos: " << suma << "\n";
    
    // Promedio
    double promedio = (double)suma / 5;
    cout << "   Promedio: " << promedio << "\n";
    
    // Elemento máximo y mínimo
    int maximo = numeros[0];
    int minimo = numeros[0];
    
    for (int i = 1; i < 5; i++) {
        if (numeros[i] > maximo) maximo = numeros[i];
        if (numeros[i] < minimo) minimo = numeros[i];
    }
    
    cout << "   Elemento máximo: " << maximo << "\n";
    cout << "   Elemento mínimo: " << minimo << "\n\n";
    
    // ===== PARTE 3: ARRAYS BIDIMENSIONALES (MATRICES) =====
    cout << "3. ARRAYS BIDIMENSIONALES (MATRICES):\n";
    
    // Declaración de matriz 3x3
    int matriz[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    
    cout << "   Matriz 3x3:\n";
    for (int i = 0; i < 3; i++) {
        cout << "   ";
        for (int j = 0; j < 3; j++) {
            cout << setw(3) << matriz[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "\n";
    
    // Suma de filas
    cout << "   Suma de cada fila:\n";
    for (int i = 0; i < 3; i++) {
        int sumaFila = 0;
        for (int j = 0; j < 3; j++) {
            sumaFila += matriz[i][j];
        }
        cout << "   Fila " << (i + 1) << ": " << sumaFila << "\n";
    }
    cout << "\n";
    
    // Suma de columnas
    cout << "   Suma de cada columna:\n";
    for (int j = 0; j < 3; j++) {
        int sumaColumna = 0;
        for (int i = 0; i < 3; i++) {
            sumaColumna += matriz[i][j];
        }
        cout << "   Columna " << (j + 1) << ": " << sumaColumna << "\n";
    }
    cout << "\n";
    
    // ===== PARTE 4: BÚSQUEDA EN ARRAYS =====
    cout << "4. BÚSQUEDA EN ARRAYS:\n";
    
    int elementoBuscar;
    cout << "   Ingresa un número para buscar en el array: ";
    cin >> elementoBuscar;
    
    bool encontrado = false;
    int posicion = -1;
    
    for (int i = 0; i < 5; i++) {
        if (numeros[i] == elementoBuscar) {
            encontrado = true;
            posicion = i;
            break;
        }
    }
    
    if (encontrado) {
        cout << "   El elemento " << elementoBuscar << " se encontró en la posición " << posicion << "\n";
    } else {
        cout << "   El elemento " << elementoBuscar << " no se encontró en el array\n";
    }
    cout << "\n";
    
    // ===== PARTE 5: ORDENAMIENTO DE ARRAYS =====
    cout << "5. ORDENAMIENTO DE ARRAYS:\n";
    
    // Crear una copia para ordenar
    int numerosOrdenados[5];
    for (int i = 0; i < 5; i++) {
        numerosOrdenados[i] = numeros[i];
    }
    
    // Ordenamiento burbuja (ascendente)
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4 - i; j++) {
            if (numerosOrdenados[j] > numerosOrdenados[j + 1]) {
                // Intercambiar elementos
                int temp = numerosOrdenados[j];
                numerosOrdenados[j] = numerosOrdenados[j + 1];
                numerosOrdenados[j + 1] = temp;
            }
        }
    }
    
    cout << "   Array ordenado (ascendente): ";
    for (int i = 0; i < 5; i++) {
        cout << numerosOrdenados[i] << " ";
    }
    cout << "\n\n";
    
    // ===== PARTE 6: EJERCICIO INTERACTIVO =====
    cout << "6. EJERCICIO INTERACTIVO - GESTIÓN DE NOTAS:\n";
    
    const int numEstudiantes = 5;
    string nombres[numEstudiantes];
    double notas[numEstudiantes];
    
    cout << "   Ingresa los datos de " << numEstudiantes << " estudiantes:\n\n";
    
    // Entrada de datos
    for (int i = 0; i < numEstudiantes; i++) {
        cout << "   Estudiante " << (i + 1) << ":\n";
        cout << "   Nombre: ";
        cin.ignore();  // Limpiar buffer
        getline(cin, nombres[i]);
        
        cout << "   Nota: ";
        cin >> notas[i];
        cout << "\n";
    }
    
    // Mostrar información
    cout << "   RESUMEN DE NOTAS:\n";
    cout << "   " << setw(20) << "NOMBRE" << setw(10) << "NOTA" << setw(15) << "ESTADO" << "\n";
    cout << "   " << string(45, '-') << "\n";
    
    double sumaNotas = 0;
    int aprobados = 0;
    
    for (int i = 0; i < numEstudiantes; i++) {
        string estado = (notas[i] >= 60) ? "APROBADO" : "REPROBADO";
        if (notas[i] >= 60) aprobados++;
        
        cout << "   " << setw(20) << nombres[i] << setw(10) << notas[i] << setw(15) << estado << "\n";
        sumaNotas += notas[i];
    }
    
    cout << "   " << string(45, '-') << "\n";
    cout << "   Promedio general: " << fixed << setprecision(2) << (sumaNotas / numEstudiantes) << "\n";
    cout << "   Estudiantes aprobados: " << aprobados << "/" << numEstudiantes << "\n\n";
    
    // ===== PARTE 7: EJERCICIOS PARA PRACTICAR =====
    cout << "=== EJERCICIOS PARA PRACTICAR ===\n";
    cout << "1. Crea un programa que encuentre la mediana de un array\n";
    cout << "2. Implementa la búsqueda binaria en un array ordenado\n";
    cout << "3. Desarrolla un programa que calcule la transpuesta de una matriz\n";
    cout << "4. Crea un sistema de inventario simple con arrays\n";
    cout << "5. Implementa el algoritmo de ordenamiento por selección\n";
    cout << "6. Desarrolla un programa que encuentre elementos duplicados\n";
    cout << "7. Crea un juego de tres en raya usando arrays bidimensionales\n\n";
    
    cout << "¡Programa ejecutado exitosamente!\n";
    
    return 0;
}
