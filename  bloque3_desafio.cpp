#include <iostream>
#include <string>
using namespace std;

// funcion para mostrar estudiantes
void mostrarEstudiantes(string nombres[], double notas[], int tam){
    for(int i = 0; i < tam; i++){
        cout << nombres[i] << " " << notas[i] << endl;
    }
}

// funcion para ajustar nota *
void ajustarNota(double* nota, double bonus){
    *nota = *nota + bonus;

    // para que no pase de 10
    if(*nota > 10){
        *nota = 10;
    }
}

// funcion para calcular promedio  &
void normalizarNotas(double notas[], int tam, double& promedio){
    double suma = 0;

    for(int i = 0; i < tam; i++){
        suma = suma + notas[i];
    }

    promedio = suma / tam;
}
//

int main(){

    string nombres[4] = {"Ana Garcia", "Luis Torres", "Maria Lopez", "Pedro Solis"};
    double notas[4] = {8.5, 6.8, 9.2, 7.4};

    cout << "registro inicial" << endl;
    mostrarEstudiantes(nombres, notas, 4);

    // aplicar bonus a la segunda nota
    ajustarNota(&notas[1], 0.5);

    double promedio;

    // calcular promedio
    normalizarNotas(notas, 4, promedio);

    cout << endl;
    cout << "registro final" << endl;
    mostrarEstudiantes(nombres, notas, 4);

    cout << "promedio: " << promedio << endl;

    return 0;
}