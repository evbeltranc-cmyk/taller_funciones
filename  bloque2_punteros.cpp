#include <iostream>
using namespace std;
int main() {
int stock = 250;
int* p = &stock;
cout << stock << endl; // (1) 250
cout << p << endl; // (2) direccion en memoria 
cout << *p << endl; // (3) 250
*p = 180; // se vendieron 70 unidades
cout << stock << endl; // (4) 180
return 0;
}

void aplicarIVA(double* precio, double iva) {
*precio = *precio * (1 + iva);
}
int main() {
double precio = 100.00;
aplicarIVA(&precio, 0.12);
cout << "Precio con IVA: " << precio << endl; // 112.00
return 0;
}

//Con referencia

void incrementar(int& val, int n){
val += n;
}
// Como se llama:
int contador = 10;
incrementar(contador, 5);

// 1) incrementar ( contador, 5);
// 3) Si, en ambos casos contador vale 15.



//Con puntero 
void incrementar(int* val, int n){
*val += n;
}
// Como se llama:
int contador = 10;
incrementar(&contador, 5);

// 1) incrementar (&contador, 5)
// 2) el operador *
// 3) Si, en ambos casos contador vale 15

// Ambas formas modifican el valor original,
// pero con punteros se usa direccion,
// mientras que con referencia es mas simple y directo.